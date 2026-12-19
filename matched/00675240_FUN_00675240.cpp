// STATUS: 22.0% 163/173B, compiler hoisted cvt/div before branch
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" double g_off;
extern "C" double g_div;
extern "C" double g_mul;
extern "C" float g_one_f;
struct Pair {
    float a;
    float b;
};
struct Obj {
    char pad0[0xc];
    Pair* out;
    char pad10[0x2c];
    int* map;
    char pad40[0xc];
    int* vals;
    void __thiscall set(int idx, int delta, bool mapped);
};
// FUNCTION: 00675240
void __thiscall Obj::set(int idx, int delta, bool mapped) {
    int k = mapped ? map[idx] : idx;
    int sum = delta + vals[k];
    double d = ((double)(float)sum + g_off) / g_div;
    if (k != 4 && k != 5) {
        d = d * g_mul - 1.0;
    }
    float f = (float)d;
    if (f >= 0.0f) {
        out[k].a = f;
        out[k].b = 0.0f;
    } else {
        out[k].b = g_one_f - f;
        out[k].a = 0.0f;
    }
}
