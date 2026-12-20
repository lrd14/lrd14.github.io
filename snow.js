// December-only snow for gurp.cc (and copies in docs/, status/, catalog/).
//  - light snowfall drawn on a canvas behind the page content
//  - snow caps on the home page's big buttons and the icon bar
// Runs only in December (visitor's local date). Add ?snow=1 to the URL to see
// it in other months, or ?snow=0 to turn it off.
(() => {
  const force = new URLSearchParams(location.search).get("snow");
  const isDecember = new Date().getMonth() === 11;
  if (force === "0" || (!isDecember && force !== "1")) return;

  const reduced = matchMedia("(prefers-reduced-motion: reduce)").matches;
  document.documentElement.classList.add("is-snowy");

  /* ── snow caps ─────────────────────────────────────────────── */
  // A thin, soft layer of snow: a white drift with gently rolling lumps, and a
  // pale blue underside that drips a little over the edge. The shape is
  // generated for each element's real width, so lumps never look stretched.
  const CAP_H = 20; // drawing units; the CSS height scales it
  const f1 = (n) => (Math.round(n * 10) / 10).toString();

  // small seeded random so every cap keeps the same shape between resizes
  const rng = (seed) => () => {
    seed = (seed * 16807) % 2147483647;
    return (seed - 1) / 2147483646;
  };

  // smooth line through points, flat tangents at each point (soft lumps)
  const smooth = (pts) => {
    let d = "";
    for (let i = 1; i < pts.length; i++) {
      const [x0, y0] = pts[i - 1];
      const [x1, y1] = pts[i];
      const m = (x1 - x0) / 2;
      d += ` C${f1(x0 + m)},${f1(y0)} ${f1(x1 - m)},${f1(y1)} ${f1(x1)},${f1(y1)}`;
    }
    return d;
  };

  const capSvg = (w, seed) => {
    const rand = rng(seed);
    const L = 7;          // where the rounded ends meet the top
    const R = w - 7;

    // top edge of the white drift: soft rolls, piled a little higher in the middle
    const top = [[L, 8.6]];
    for (let x = L; x < R - 12; ) {
      x = Math.min(R - 8, x + 14 + rand() * 26);
      const mid = 1 - Math.abs((x - w / 2) / (w / 2)); // 0 at the ends, 1 in the middle
      top.push([x, 7.4 - mid * 2.6 - rand() * 2.2]);
    }
    top.push([R, 8.6]);

    // underside of the white drift: nearly flat, tiny sags
    const under = [[R - 3, 15.6]];
    for (let x = R; x > L + 12; ) {
      x = Math.max(L + 8, x - (20 + rand() * 34));
      under.push([x, 14.9 + rand() * 1.5]);
    }
    under.push([L + 3, 15.8]);

    // blue underside: shows just below the white, with a few short drips
    const shade = [[R - 4, 16.8]];
    for (let x = R; x > L + 14; ) {
      const step = 18 + rand() * 40;
      x = Math.max(L + 10, x - step);
      const drip = rand() < 0.5;
      shade.push([x, drip ? 18.2 + rand() * 1.4 : 16.4 + rand() * 0.9]);
    }
    shade.push([L + 4, 17.2]);

    // The two ends are rounded lumps that hang down past the button's top
    // edge, so the snow wraps over the corners instead of sitting on top.
    const white =
      `M0.6,14.6 C0.6,11.2 3.6,${f1(top[0][1])} ${L},${f1(top[0][1])}` + smooth(top) +
      ` C${f1(w - 2)},8.6 ${f1(w - 0.6)},11.4 ${f1(w - 0.6)},14.6` +
      ` C${f1(w - 0.6)},16.6 ${f1(w - 1.8)},17.6 ${f1(w - 3.6)},17.6` +
      ` C${f1(w - 5.6)},17.6 ${f1(w - 6)},15.8 ${f1(R - 3)},15.6` +
      smooth(under) +
      ` C6,15.8 5.6,17.6 3.6,17.6 C1.8,17.6 0.6,16.6 0.6,14.6 Z`;

    const blue =
      `M0,14.9 C0,13.4 4,12.2 8.2,12.2 L${f1(R)},12.2 C${f1(w - 3)},12.2 ${f1(w)},13 ${f1(w)},14.9` +
      ` C${f1(w)},17.6 ${f1(w - 1.6)},19.4 ${f1(w - 4)},19.4` +
      ` C${f1(w - 6.5)},19.4 ${f1(w - 7)},17 ${f1(R - 4)},16.8` +
      smooth(shade) +
      ` C7,17.2 6.5,19.4 4,19.4 C1.6,19.4 0,17.6 0,14.9 Z`;

    return `<svg viewBox="0 0 ${f1(w)} ${CAP_H}" width="100%" height="100%" aria-hidden="true" focusable="false">` +
      `<path class="snow-cap-shade" d="${blue}"/><path class="snow-cap-top" d="${white}"/></svg>`;
  };

  let capSeed = 7;
  // The shape is drawn in 20-unit-tall space and scaled up evenly to the
  // cap's CSS height, so taller buttons get proportionally thicker snow.
  const drawCap = (cap) => {
    const box = cap.getBoundingClientRect();
    if (!box.width || !box.height) return;
    if (Math.abs(box.width - (cap._w || 0)) < 0.5 && Math.abs(box.height - (cap._h || 0)) < 0.5) return;
    cap._w = box.width;
    cap._h = box.height;
    cap.innerHTML = capSvg(box.width / (box.height / CAP_H), cap._seed);
  };

  const capObserver = "ResizeObserver" in window
    ? new ResizeObserver((entries) => entries.forEach((e) => drawCap(e.target)))
    : null;

  const makeCap = () => {
    const cap = document.createElement("span");
    cap.className = "snow-cap";
    cap._seed = (capSeed = (capSeed * 48271) % 2147483647);
    requestAnimationFrame(() => drawCap(cap));
    if (capObserver) capObserver.observe(cap);
    return cap;
  };

  const addCaps = () => {
    // The big buttons clip their own overflow, so the cap sits on a wrapper.
    document.querySelectorAll(".home .action-button").forEach((button) => {
      if (button.parentElement.classList.contains("snow-wrap")) return;
      const wrap = document.createElement("span");
      wrap.className = "snow-wrap";
      // the wrapper takes over the button's fade-in so button and snow arrive together
      const stagger = getComputedStyle(button).getPropertyValue("--i").trim();
      if (stagger) wrap.style.setProperty("--i", stagger);
      button.replaceWith(wrap);
      wrap.append(button, makeCap());
    });
    document.querySelectorAll(".home .socials").forEach((bar) => {
      if (!bar.querySelector(":scope > .snow-cap")) bar.appendChild(makeCap());
    });
  };

  /* ── falling snow ──────────────────────────────────────────── */
  const startSnowfall = () => {
    const canvas = document.createElement("canvas");
    canvas.className = "site-snow";
    canvas.setAttribute("aria-hidden", "true");
    // behind the page content, above the dot background
    canvas.style.cssText = "position:fixed;inset:0;width:100%;height:100%;z-index:0;pointer-events:none;";
    document.body.appendChild(canvas);
    const ctx = canvas.getContext("2d");

    let width = 0;
    let height = 0;
    let flakes = [];

    const makeFlake = (anywhere) => {
      const depth = Math.random(); // 0 = far away, 1 = close
      return {
        x: Math.random() * width,
        y: anywhere ? Math.random() * height : -6 - Math.random() * 40,
        r: 0.6 + depth * 1.8,
        speed: 18 + depth * 46, // px per second
        drift: 6 + Math.random() * 14,
        phase: Math.random() * Math.PI * 2,
        wobble: 0.4 + Math.random() * 0.9,
        alpha: 0.25 + depth * 0.6
      };
    };

    const resize = () => {
      const dpr = Math.min(window.devicePixelRatio || 1, 2);
      width = window.innerWidth;
      height = window.innerHeight;
      canvas.width = Math.round(width * dpr);
      canvas.height = Math.round(height * dpr);
      ctx.setTransform(dpr, 0, 0, dpr, 0, 0);
      const target = Math.min(170, Math.round((width * height) / 9500));
      while (flakes.length < target) flakes.push(makeFlake(true));
      flakes.length = target;
    };

    let last = performance.now();
    const frame = (now) => {
      const dt = reduced ? 0 : Math.min(0.05, (now - last) / 1000);
      last = now;
      ctx.clearRect(0, 0, width, height);
      ctx.fillStyle = "#eef4ff";
      for (const f of flakes) {
        f.phase += f.wobble * dt;
        f.y += f.speed * dt;
        f.x += Math.sin(f.phase) * f.drift * dt;
        if (f.y - f.r > height) Object.assign(f, makeFlake(false));
        if (f.x < -4) f.x = width + 4;
        else if (f.x > width + 4) f.x = -4;
        ctx.globalAlpha = f.alpha;
        ctx.beginPath();
        ctx.arc(f.x, f.y, f.r, 0, Math.PI * 2);
        ctx.fill();
      }
      ctx.globalAlpha = 1;
      if (!reduced) requestAnimationFrame(frame);
    };

    resize();
    if (reduced) {
      // reduced motion: a still scatter of flakes, no falling
      const still = () => { resize(); last = performance.now(); frame(last); };
      addEventListener("resize", still);
      still();
      return;
    }
    addEventListener("resize", resize);
    requestAnimationFrame((now) => { last = now; frame(now); });
  };

  const start = () => { addCaps(); startSnowfall(); };
  if (document.readyState === "loading") document.addEventListener("DOMContentLoaded", start);
  else start();
})();
