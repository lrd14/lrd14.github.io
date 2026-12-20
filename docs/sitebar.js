// Shared top bar for docs.gurp.cc, status.gurp.cc and catalog.gurp.cc.
// Copied into docs/, status/ and catalog/; change all three copies together.
(() => {
  const bar = document.querySelector(".sitebar");
  if (!bar) return;

  // Local preview: every site lives in one folder on localhost, so point the
  // links at the local copies instead of the live domains.
  if (/^(localhost|127\.0\.0\.1|\[::1\])$/.test(location.hostname)) {
    bar.querySelectorAll("a[data-local]").forEach((link) => {
      link.href = link.getAttribute("data-local");
    });
  }

  // Show the username instead of "Login" when this site already holds a login.
  const login = bar.querySelector(".sitebar-login");
  if (!login) return;
  const update = () => {
  try {
    const raw = localStorage.getItem("gurp_access_session") || sessionStorage.getItem("gurp_access_session");
    const session = raw ? JSON.parse(raw) : null;
    const expired = session && session.expiresAt && Number(session.expiresAt) < Date.now();
    if (session && session.token && !expired) {
      login.textContent = String(session.username || "Account");
      login.classList.add("is-signed-in");
      const dl = login.getAttribute("data-account");
      if (dl) login.href = /^(localhost|127\.0\.0\.1|\[::1\])$/.test(location.hostname) ? "/download" : dl;
    }
  } catch (error) {
    // Unreadable session: leave the Login link as it is.
  }
  };
  update();
  // The catalog can pull the gurp.cc login in a moment after load; look again.
  setTimeout(update, 2000);
  setTimeout(update, 5000);
})();
