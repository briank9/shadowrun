// STATUS: MATCH (ctor /arch:SSE)
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Clears +0x00, +0x04, +0x08, +0x0c, +0x10, +0x14, +0x18, +0x1c and +0x20 of the object and returns the object; used by Class_ResetDefaults.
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
