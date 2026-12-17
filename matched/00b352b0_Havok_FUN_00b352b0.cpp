// STATUS: MATCH
// FLAGS: /O2 /Gy
struct E8 { int a; float f; };
// FUNCTION: 00b352b0
static __declspec(noinline) float Swap352(E8* base, int i, float v) {
    float old = base[i].f;
    base[i].f = v;
    return old;
}
float Caller352(E8* base, int i, float v) { return Swap352(base, i, v); }
