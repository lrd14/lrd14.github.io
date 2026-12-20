// Animated dot-field background. Injects a fixed full-screen canvas behind the page.
(() => {
  if (document.querySelector(".site-topography")) return;

  const canvas = document.createElement("canvas");
  canvas.className = "site-topography";
  canvas.setAttribute("aria-hidden", "true");
  document.body.prepend(canvas);

  const ctx = canvas.getContext("2d");
  if (!ctx) return;

  const reduced = matchMedia("(prefers-reduced-motion: reduce)").matches;
  const lowPower = matchMedia("(pointer: coarse)").matches || innerWidth <= 760;
  // data-topo="soft" on <body> gives a quieter field with no calm centre (docs, status, long pages)
  const soft = document.body.dataset.topo === "soft";
  const hasHero = !soft && !!document.querySelector(".home, .hero");
  // only play the outward load-in wave on the first page of a visit, not on every navigation
  let seen = false;
  try { seen = sessionStorage.getItem("gurp_topo_seen") === "1"; sessionStorage.setItem("gurp_topo_seen", "1"); } catch (e) {}
  const BUCKETS = 20;
  const MAX_ALPHA = 0.3;

  const hash = (x, y) => {
    const v = Math.sin(x * 127.1 + y * 311.7) * 43758.5453;
    return v - Math.floor(v);
  };
  const smooth = (lo, hi, v) => {
    const n = Math.max(0, Math.min(1, (v - lo) / (hi - lo)));
    return n * n * (3 - 2 * n);
  };

  let w = 0, h = 0, dots = [], last = 0, visible = true;
  const pointer = { x: -1e4, y: -1e4, tx: -1e4, ty: -1e4, power: 0, target: 0 };
  const ripples = [];
  const started = performance.now() - (seen ? 4000 : 0);

  function layout() {
    const ratio = Math.min(devicePixelRatio || 1, lowPower ? 1.5 : 2);
    w = innerWidth;
    h = innerHeight;
    canvas.width = Math.round(w * ratio);
    canvas.height = Math.round(h * ratio);
    ctx.setTransform(ratio, 0, 0, ratio, 0, 0);

    const gap = w <= 560 ? 16 : 18;
    const cols = Math.ceil(w / gap), rows = Math.ceil(h / gap);
    dots = [];
    for (let r = 0; r <= rows; r++) {
      for (let c = 0; c <= cols; c++) {
        const x = c * gap + (hash(c, r) - 0.5) * 2.2;
        const y = r * gap + (hash(r + 91, c + 43) - 0.5) * 2.2;
        const dx = (x - w / 2) / (w / 2), dy = (y - h * 0.42) / (h / 2);
        // keep the middle calm on the home page so the headline reads cleanly
        const mask = hasHero ? 0.25 + 0.75 * smooth(0.2, 0.62, Math.hypot(dx, dy)) : 1;
        dots.push({
          x, y, nx: x / w - 0.5, ny: y / h - 0.5,
          seed: hash(c + 7, r + 13) * Math.PI * 2,
          mask,
          reveal: Math.hypot(x - w / 2, y - h / 2) / Math.hypot(w / 2, h / 2)
        });
      }
    }
  }

  function draw(now) {
    const t = reduced ? 0 : now / 1000;
    const age = (now - started) / 1000;
    ctx.clearRect(0, 0, w, h);

    pointer.x += (pointer.tx - pointer.x) * 0.1;
    pointer.y += (pointer.ty - pointer.y) * 0.1;
    pointer.power += (pointer.target - pointer.power) * 0.06;

    const nowS = now / 1000;
    for (let i = ripples.length - 1; i >= 0; i--) if (nowS - ripples[i].t0 > 1.6) ripples.splice(i, 1);

    const paths = Array.from({ length: BUCKETS }, () => new Path2D());

    for (const d of dots) {
      const intro = reduced ? 1 : smooth(0, 0.35, age * 1.1 - d.reveal * 0.75);
      if (intro <= 0) continue;

      const nx = d.nx + t * 0.04, ny = d.ny - t * 0.01;
      const terrain = Math.sin(nx * 11 + ny * 3.6 + t * 0.5) * 0.48 + Math.sin(nx * 6.2 - ny * 11 - t * 0.38) * 0.32;
      const ridge = 0.5 + 0.5 * Math.sin(ny * 26 + terrain * 5.5 + Math.sin(nx * 8 + t * 0.3) * 1.4 - t * 1.4);
      const density = smooth(0.28, 0.79, Math.max(0, Math.min(1, terrain + 0.86))) * ridge;
      // soft vertical vignette so the field thins toward the top and bottom edges
      const fade = smooth(-0.5, -0.2, d.ny) * (1 - smooth(0.25, 0.52, d.ny));

      let x = d.x, y = d.y, glow = 0;
      if (!reduced) {
        x += Math.sin(t * 1.3 + d.seed) * 0.9;
        y += Math.cos(t * 1.05 + d.seed) * 0.9;
      }

      if (pointer.power > 0.01) {
        const px = x - pointer.x, py = y - pointer.y, dist = Math.hypot(px, py);
        if (dist < 160) {
          const f = (1 - dist / 160) ** 2 * pointer.power;
          glow += f;
          const push = (f * 8) / (dist || 1);
          x += px * push; y += py * push;
        }
      }
      for (const r of ripples) {
        const age2 = nowS - r.t0, front = age2 * 600;
        const px = x - r.x, py = y - r.y, dist = Math.hypot(px, py);
        const band = Math.exp(-(((dist - front) / 36) ** 2)) * (1 - age2 / 1.6) ** 2;
        if (band > 0.01) {
          glow += band * 0.9;
          const push = (band * 6) / (dist || 1);
          x += px * push; y += py * push;
        }
      }

      const alpha = Math.min(MAX_ALPHA, ((0.02 + density * (soft ? 0.09 : 0.18)) * fade * d.mask + glow * 0.16) * intro);
      if (alpha <= 0.012) continue;
      const radius = 0.7 + density * 0.9 + glow * 0.5;
      const p = paths[Math.min(BUCKETS - 1, Math.floor((alpha / MAX_ALPHA) * BUCKETS))];
      p.moveTo(x + radius, y);
      p.arc(x, y, radius, 0, Math.PI * 2);
    }

    for (let i = 0; i < BUCKETS; i++) {
      ctx.fillStyle = `rgb(160 214 122 / ${((i + 0.5) / BUCKETS) * MAX_ALPHA})`;
      ctx.fill(paths[i]);
    }
  }

  layout();
  addEventListener("resize", () => { layout(); if (reduced) draw(performance.now()); });

  if (reduced) { draw(performance.now()); return; }

  addEventListener("pointermove", (e) => {
    pointer.tx = e.clientX; pointer.ty = e.clientY; pointer.target = 1;
    if (pointer.x < -1e3) { pointer.x = pointer.tx; pointer.y = pointer.ty; }
  }, { passive: true });
  document.addEventListener("pointerleave", () => { pointer.target = 0; });
  addEventListener("pointerup", (e) => { if (e.pointerType !== "mouse") pointer.target = 0; }, { passive: true });
  addEventListener("pointerdown", (e) => {
    if (ripples.length > 4) ripples.shift();
    ripples.push({ x: e.clientX, y: e.clientY, t0: performance.now() / 1000 });
  }, { passive: true });
  document.addEventListener("visibilitychange", () => { visible = !document.hidden; });

  const minGap = lowPower ? 1000 / 30 : 0;
  const loop = (now) => {
    requestAnimationFrame(loop);
    if (!visible || now - last < minGap - 1) return;
    last = now;
    draw(now);
  };
  requestAnimationFrame(loop);
})();
