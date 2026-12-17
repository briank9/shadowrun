// STATUS: MATCH (ctor /arch:SSE)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
struct Obj {
    float f0, f4, f8, fc, f10, f14, f18, f1c, f20;
    Obj();
};
// FUNCTION: 00a0eeb0
Obj::Obj() {
    f0 = 0.0f;
    f4 = 0.0f;
    f8 = 0.0f;
    fc = 0.0f;
    f10 = 0.0f;
    f14 = 0.0f;
    f18 = 0.0f;
    f1c = 0.0f;
    f20 = 0.0f;
}
