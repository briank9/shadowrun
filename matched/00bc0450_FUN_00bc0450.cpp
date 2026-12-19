// FUNCTION: 0x00bc0450
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /arch:SSE2
struct Params {
    float a;      // 0x00
    char pad1[0x10];
    float b;      // 0x14
    char pad2[0x10];
    float c;      // 0x28
};

extern void __stdcall Helper_00bbf080(float p0, float p1, float p2, float p3); // 0xbbf080

void __stdcall FUN_00bc0450(const Params* p, float scale) {
    float t1 = (float)((double)p->a * (double)scale * 0.5);
    float t2 = (float)((double)t1 * 2.0 / (double)p->b);
    float t3 = (float)((double)p->c * (double)t1 / ((double)p->c - 1.0));
    Helper_00bbf080((float)((double)scale * 0.5), (float)((double)t2 * 0.5), t1, t3);
}
