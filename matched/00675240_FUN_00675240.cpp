// STATUS: MATCH
// FILLER: Tn(x) = x ? x : x is a no-code knob: it keeps the parameter and the doubled index in their own registers.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
// DOES: [Input] Stores the position of a stick axis of an older controller.
// NAME: PC::DXController::SetAxis
#include <iso646.h>
extern "C" double g_off;
extern "C" double g_div;
extern "C" double g_mul;
template<class X> __forceinline X Tn(X x) { return x ? x : x; }
struct Pair {
    float a;
    float b;
};
struct Obj {
    char pad0[0xc];
    float* out;
    char pad10[0x2c];
    int* map;
    char pad40[0xc];
    int* vals;
    void __thiscall set(int idx, int delta, bool mapped);
};
// FUNCTION: 00675240
void __thiscall Obj::set(int idx, int delta, bool mapped) {
    int k = mapped ? map[idx] : idx;
    int sum = Tn(delta); sum += vals[k]; // FILLER: see the header
    float f;
    if (k != 4 and k != 5) f = (((float)sum + g_off) / g_div) * g_mul - 1.0; else f = ((float)sum + g_off) / g_div;
    if (f >= 0.0f) { float* o = out + Tn(k * 2); o[0] = f; o[1] = 0.0f; } else { float* o = out + Tn(k * 2); o[1] = -f; o[0] = 0.0f; } // FILLER: see the header
}
