(() => {
  const API_BASE = "https://gurp-keyauth-gateway.lrd14.workers.dev";
  const SESSION_KEY = "gurp_access_session";
  const ACCESS_URL = "https://gurp.cc/access";

  function loadRawSession() {
    const fromHash = consumeSessionFromHash();
    if (fromHash) {
      sessionStorage.setItem(SESSION_KEY, fromHash);
      localStorage.setItem(SESSION_KEY, fromHash);
      return fromHash;
    }
    const fromLocal = localStorage.getItem(SESSION_KEY);
    if (fromLocal) {
      sessionStorage.setItem(SESSION_KEY, fromLocal);
      return fromLocal;
    }
    return sessionStorage.getItem(SESSION_KEY);
  }

  function parseSession(raw) {
    if (!raw) return null;
    try {
      const parsed = JSON.parse(raw);
      if (!parsed || !parsed.token) return null;
      return parsed;
    } catch {
      return null;
    }
  }

  function clearSession() {
    sessionStorage.removeItem(SESSION_KEY);
    localStorage.removeItem(SESSION_KEY);
  }

  function consumeSessionFromHash() {
    const hash = String(window.location.hash || "");
    if (!hash) return "";
    const source = hash.startsWith("#") ? hash.slice(1) : hash;
    const params = new URLSearchParams(source);
    const decoded = String(params.get("gurp_session") || "");
    if (!decoded) return "";
    try {
      const parsed = JSON.parse(decoded);
      if (!parsed || !parsed.token) return "";
    } catch {
      return "";
    }
    params.delete("gurp_session");
    const nextHash = params.toString();
    if (nextHash) {
      history.replaceState(null, "", `${window.location.pathname}${window.location.search}#${nextHash}`);
    } else {
      history.replaceState(null, "", `${window.location.pathname}${window.location.search}`);
    }
    return decoded;
  }

  async function validateToken(token) {
    const response = await fetch(API_BASE, {
      method: "POST",
      headers: { "Content-Type": "application/json" },
      body: JSON.stringify({ action: "validate", token })
    });
    const data = await response.json().catch(() => ({}));
    if (!response.ok || !data.success) {
      throw new Error(data.message || "Session invalid.");
    }
    return data;
  }

  // ── Shared login with gurp.cc ──────────────────────────────────────────
  // The catalog lives on its own subdomain, so it cannot read the login saved
  // on gurp.cc. gurp.cc/sso.html runs in a hidden iframe and hands that saved
  // session over by postMessage, so a logged-in user is not asked again.
  const SSO_URL = "https://gurp.cc/sso.html";
  const SSO_ORIGIN = "https://gurp.cc";
  const SSO_TIMEOUT_MS = 4000;
  let ssoPromise = null;

  function isLocalPreview() {
    return /^(localhost|127\.0\.0\.1|\[::1\])$/.test(window.location.hostname);
  }

  function requestSiteSession() {
    // On a local preview the catalog shares the site's origin and storage already.
    if (isLocalPreview()) return Promise.resolve("");
    if (ssoPromise) return ssoPromise;

    ssoPromise = new Promise((resolve) => {
      const nonce = Math.random().toString(36).slice(2);
      const frame = document.createElement("iframe");
      frame.src = SSO_URL;
      frame.title = "gurp session bridge";
      frame.setAttribute("aria-hidden", "true");
      frame.tabIndex = -1;
      frame.style.cssText = "position:absolute;width:0;height:0;border:0;visibility:hidden;";

      let done = false;
      const finish = (raw) => {
        if (done) return;
        done = true;
        window.removeEventListener("message", onMessage);
        clearTimeout(timer);
        frame.remove();
        resolve(raw || "");
      };

      const ask = () => {
        try {
          frame.contentWindow.postMessage({ type: "gurp-sso-request", nonce }, SSO_ORIGIN);
        } catch (error) {}
      };

      function onMessage(event) {
        if (event.origin !== SSO_ORIGIN || event.source !== frame.contentWindow) return;
        const data = event.data || {};
        if (data.type === "gurp-sso-ready") { ask(); return; }
        if (data.type !== "gurp-sso-response" || data.nonce !== nonce) return;
        finish(typeof data.session === "string" ? data.session : "");
      }

      window.addEventListener("message", onMessage);
      frame.addEventListener("load", ask);
      const timer = setTimeout(() => finish(""), SSO_TIMEOUT_MS);
      (document.body || document.documentElement).appendChild(frame);
    });

    return ssoPromise;
  }

  // Pulls the gurp.cc login into this site's storage. Resolves to the session
  // object, or null when the person is not logged in on gurp.cc either.
  async function syncFromSite() {
    const raw = await requestSiteSession();
    const session = parseSession(raw);
    if (!session) return null;
    sessionStorage.setItem(SESSION_KEY, raw);
    localStorage.setItem(SESSION_KEY, raw);
    return session;
  }

  function buildAccessUrl(returnTo) {
    const target = String(returnTo || window.location.href || "https://catalog.gurp.cc/");
    return `${ACCESS_URL}?next=${encodeURIComponent(target)}`;
  }

  async function requireCatalogSession(options = {}) {
    const redirectOnFail = options.redirectOnFail === true;
    const raw = loadRawSession();
    let session = parseSession(raw);
    if (!session || !session.token) {
      session = await syncFromSite();
    }
    if (!session || !session.token) {
      if (redirectOnFail) {
        window.location.href = buildAccessUrl(options.returnTo);
      }
      throw new Error("Login required.");
    }

    try {
      await validateToken(session.token);
      return session;
    } catch (error) {
      clearSession();
      // gurp.cc may hold a newer login than the one this site remembered.
      const fresh = await syncFromSite();
      if (fresh && fresh.token && fresh.token !== session.token) {
        try {
          await validateToken(fresh.token);
          return fresh;
        } catch (freshError) {
          clearSession();
        }
      }
      if (redirectOnFail) {
        window.location.href = buildAccessUrl(options.returnTo);
      }
      throw error;
    }
  }

  window.GurpCatalogAuth = {
    apiBase: API_BASE,
    requireCatalogSession,
    syncFromSite,
    clearSession,
    buildAccessUrl
  };
})();
