// STATUS: MATCH
// DOES: [Rendering] Computes near-plane size and projection depth from camera parameters and passes them on.
// FILLER: const references keep the three results in named locals (no code).
// FLAGS: /O2 /Gy /EHs-c- /arch:SSE2
// FUNCTION: 0x00bc0450
struct Params {
    float a;      // 0x00
    char pad1[0x10];
    float b;      // 0x14
    char pad2[0x10];
    float c;      // 0x28
};

extern void __stdcall Helper_00bbf080(float p0, float p1, float p2, float p3); // 0xbbf080

void __stdcall FUN_00bc0450(const Params* p, float scale) {
    float n = p->a * scale * 0.5; float h = n * 2.0 / p->b; float f = p->c * n / (p->c - 1.0); const float& hh = h; const float& ff = f; const float& nn = n; Helper_00bbf080(scale * 0.5, hh * 0.5, nn, ff);
}
