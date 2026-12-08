// STATUS: 98.6% only xmm0/xmm1 swap on the scale/a[0] and scale/b[0] loads (commutative mul); all source forms tried give the same
void __stdcall Ordinal_5020(int a, int b, float* out);   // 0xbbb572

struct Gauge {
    char pad_0[0x39c];
    float scale;                // +0x39c
    char pad_3a0[0x48c - 0x3a0];
    unsigned enc;               // +0x48c
    bool remote;                // +0x490
    char pad_491[0x498 - 0x491];
    int h0;                     // +0x498
    int h1;                     // +0x49c
    unsigned key;               // +0x4a0
    void Lerp(float* t, float* a, float* b);   // 0x88d1d0
    void ScalePercent(float* a, float* b);
};

// FUNCTION: 0088d320
void Gauge::ScalePercent(float* a, float* b)
{
    union { float f; unsigned u; } v;
    if (remote) {
        Ordinal_5020(h0, h1, &v.f);
    } else {
        v.u = (~enc & key) | (~key & enc);
    }
    float t = v.f;
    if (t < 0.0f) t = 0.0f;
    if (t > 100.0) t = 100.0f;
    v.f = t / 100.0;
    Lerp(&v.f, a, b);
    a[0] = a[0] * scale;
    a[1] = a[1] * scale;
    b[0] = b[0] * scale;
    b[1] = scale * b[1];
}
