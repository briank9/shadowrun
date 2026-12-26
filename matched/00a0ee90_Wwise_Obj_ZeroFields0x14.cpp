// STATUS: MATCH
// FUNCTION: 0x00a0ee90
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Clears +0x14, +0x18, +0x1c and +0x20 of the object; used by Wwise::ToneGenerator_Reset and 1 more function.

struct Obj {
    int pad[5];
    float f14;
    float f18;
    float f1c;
    float f20;
    void ZeroFields() {
        f14 = 0.0f;
        f18 = 0.0f;
        f1c = 0.0f;
        f20 = 0.0f;
    }
};
void (Obj::*p_keep)() = &Obj::ZeroFields;
