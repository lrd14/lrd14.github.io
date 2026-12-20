// Interaction polish shared by the main site:
//  1. a soft spotlight that follows the cursor inside buttons and cards (--spot-x / --spot-y)
//  2. line icons drawn inline so a short "glint" can run along their strokes on hover
//  3. fade transitions between pages
(() => {
  const reduced = matchMedia("(prefers-reduced-motion: reduce)").matches;

  /* ── 1. spotlight ───────────────────────────────────────────── */
  const SPOT = ".action-button, .btn, .card, .socials, .doc-summary";
  document.addEventListener("pointermove", (event) => {
    const el = event.target.closest && event.target.closest(SPOT);
    if (!el) return;
    const r = el.getBoundingClientRect();
    el.style.setProperty("--spot-x", `${event.clientX - r.left}px`);
    el.style.setProperty("--spot-y", `${event.clientY - r.top}px`);
  }, { passive: true });

  /* ── 2. inline line icons with a glint ──────────────────────────
     Line icons from Lucide (ISC License, https://lucide.dev/license). */
  const ICONS = {
    bag: '<path d="M6 2 3 6v14a2 2 0 0 0 2 2h14a2 2 0 0 0 2-2V6l-3-4Z"/><path d="M3 6h18"/><path d="M16 10a4 4 0 0 1-8 0"/>',
    download: '<path d="M21 15v4a2 2 0 0 1-2 2H5a2 2 0 0 1-2-2v-4"/><g class="dl-arrow"><path d="M12 3v12"/><path d="m7 10 5 5 5-5"/></g>',
    key: '<path d="M2.586 17.414A2 2 0 0 0 2 18.828V21a1 1 0 0 0 1 1h3a1 1 0 0 0 1-1v-1a1 1 0 0 1 1-1h1a1 1 0 0 0 1-1v-1a1 1 0 0 1 1-1h.172a2 2 0 0 0 1.414-.586l.814-.814a6.5 6.5 0 1 0-4-4z"/><circle cx="16.5" cy="7.5" r=".5"/>',
    user: '<circle cx="12" cy="8" r="5"/><path d="M20 21a8 8 0 0 0-16 0"/>',
    userplus: '<path d="M16 21v-2a4 4 0 0 0-4-4H6a4 4 0 0 0-4 4v2"/><circle cx="9" cy="7" r="4"/><path d="M19 8v6"/><path d="M22 11h-6"/>',
    card: '<rect width="20" height="14" x="2" y="5" rx="2"/><path d="M2 10h20"/>',
    check: '<path d="M21.801 10A10 10 0 1 1 17 3.335"/><path d="m9 11 3 3L22 4"/>',
    refresh: '<path d="M3 12a9 9 0 0 1 9-9 9.75 9.75 0 0 1 6.74 2.74L21 8"/><path d="M21 3v5h-5"/><path d="M21 12a9 9 0 0 1-9 9 9.75 9.75 0 0 1-6.74-2.74L3 16"/><path d="M8 16H3v5"/>',
    home: '<path d="M15 21v-8a1 1 0 0 0-1-1h-4a1 1 0 0 0-1 1v8"/><path d="M3 10a2 2 0 0 1 .709-1.528l7-6a2 2 0 0 1 2.582 0l7 6A2 2 0 0 1 21 10v9a2 2 0 0 1-2 2H5a2 2 0 0 1-2-2z"/>',
    link: '<path class="lk-a" d="M9 17H7A5 5 0 0 1 7 7h2"/><path class="lk-b" d="M15 7h2a5 5 0 1 1 0 10h-2"/><path d="M8 12h8"/>'
  };

  function buildIcon(name) {
    const paths = ICONS[name];
    if (!paths) return "";
    const glint = paths.replace(/<(path|circle|rect)\b/g, '<$1 pathLength="1"');
    return `<svg class="ico ico-${name}" viewBox="0 0 24 24" aria-hidden="true" focusable="false">` +
      `<g class="ico-base">${paths}</g><g class="ico-glint">${glint}</g></svg>`;
  }

  document.querySelectorAll("[data-icon]").forEach((el) => {
    const svg = buildIcon(el.dataset.icon);
    if (svg) {
      el.innerHTML = svg;
      el.classList.add("has-svg");
    }
  });

  /* ── 2b. one label that slides between the home page's bottom icons ── */
  document.querySelectorAll(".socials").forEach((bar) => {
    const links = bar.querySelectorAll(".social-link[data-label]");
    if (!links.length) return;

    const tip = document.createElement("span");
    tip.className = "social-tip";
    tip.setAttribute("aria-hidden", "true");
    const text = document.createElement("span");
    text.className = "social-tip-text";
    tip.appendChild(text);
    bar.appendChild(tip);
    bar.classList.add("has-tip");

    let hideTimer = 0;

    const show = (link) => {
      clearTimeout(hideTimer);
      const wasHidden = !tip.classList.contains("is-shown");
      const oldWidth = tip.offsetWidth;

      text.textContent = link.dataset.label;
      tip.style.width = "";
      const newWidth = tip.offsetWidth;
      const x = link.offsetLeft + link.offsetWidth / 2;

      if (wasHidden || reduced) {
        // appear in place, no slide from the last spot
        tip.classList.add("no-slide");
        tip.style.setProperty("--tip-x", `${x}px`);
        void tip.offsetWidth;
        tip.classList.remove("no-slide");
      } else {
        // glide over and stretch to the new word's width
        tip.style.width = `${oldWidth}px`;
        void tip.offsetWidth;
        tip.style.width = `${newWidth}px`;
        tip.style.setProperty("--tip-x", `${x}px`);
      }
      tip.classList.add("is-shown");
    };

    const hide = () => {
      clearTimeout(hideTimer);
      // short grace period so moving across the gap between icons doesn't flicker
      hideTimer = setTimeout(() => tip.classList.remove("is-shown"), 80);
    };

    links.forEach((link) => {
      link.addEventListener("pointerenter", () => show(link));
      link.addEventListener("focus", () => show(link));
      link.addEventListener("blur", hide);
    });
    bar.addEventListener("pointerleave", hide);
  });

  /* ── 3. page transitions ────────────────────────────────────── */
  const root = document.documentElement;
  root.classList.add("page-ready");

  // coming back with the browser's back button can restore a faded-out page; undo that
  addEventListener("pageshow", (event) => {
    if (event.persisted) root.classList.remove("is-leaving");
  });

  if (reduced) return;

  document.addEventListener("click", (event) => {
    if (event.defaultPrevented || event.button !== 0) return;
    if (event.metaKey || event.ctrlKey || event.shiftKey || event.altKey) return;
    const link = event.target.closest && event.target.closest("a[href]");
    if (!link || link.target === "_blank" || link.hasAttribute("download")) return;

    let url;
    try { url = new URL(link.href, location.href); } catch (e) { return; }
    if (url.origin !== location.origin) return;
    if (url.pathname.startsWith("/dl")) return; // file downloads must not fade the page away
    if (url.pathname === location.pathname && url.search === location.search) return; // same page / hash

    event.preventDefault();
    root.classList.add("is-leaving");
    setTimeout(() => { location.href = url.href; }, 170);
  });
})();
