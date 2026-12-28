// STATUS: MATCH
// DOES: [Debug] Draws the three axes of another kind of transform for debugging.
// NAME: hkDebugDisplay_displayFrameTransform_00b71e40
// FUNCTION: 00b71e40
struct __declspec(align(16)) Aligned {
    int d[12];
    void Init(int a);
};
struct Obj {
    void Call(Aligned* p, float f, int c);
    void Thunk(int a, float f, int c);
};
void Obj::Thunk(int a, float f, int c) {
    Aligned tmp;
    tmp.Init(a);
    Call(&tmp, f, c);
}
