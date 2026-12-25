// STATUS: MATCH
// NAME: Elemental::Camera::ProjectTurnedBox
// DOES: [Rendering] Computes the area of the picture that a turned box covers, seen from the camera.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
struct Unl6894_Tmp {
    char pad_0[0x18];
    Unl6894_Tmp(const void* p);
};
struct Unl6894_Obj {
    void Run(const void* p, int a, int b);
    void Use(Unl6894_Tmp* t, int a, int b);
};

// FUNCTION: 005411e0
void Unl6894_Obj::Run(const void* p, int a, int b) {
    Unl6894_Tmp t(p);
    Use(&t, a, b);
}
