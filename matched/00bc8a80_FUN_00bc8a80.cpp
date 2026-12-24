// STATUS: MATCH
// DOES: [Math] Clamps an angle correction to half a unit, scales it and wraps the result.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 00bc8a80

extern float __cdecl SetVal(float v);

inline float Clamp(float x, float lo, float hi) { if (x < lo) return lo; if (x > hi) return hi; return x; }
struct Obj {
    unsigned char pad0[0x30];
    float f30;
    float f34;
    float f38;
    int pad3c;
    double f40;
    unsigned char pad48[0x40];
    float f88;

    float Update(double d, bool flag);
};

float Obj::Update(double d, bool flag) {
    double sum; if (flag) sum = f38 + f40 + f88; else sum = f38 + f40;
    float delta = (float)(d - sum); delta = Clamp(delta, -0.5f, 0.5f);
    return SetVal(f34 * delta + f30);
}
