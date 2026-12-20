// FLAGS: /O2 /Gy /EHsc /GS /MD /arch:SSE2
struct V3 {
    float x, y, z;
    V3() : x(0.0f), y(0.0f), z(0.0f) {}
};
struct Sub {
    float f20, f24, f28;
    Sub() : f20(1.0f), f24(0.0f), f28(0.5f) {}
};
struct HavokInit {
    V3 a; float pad0c;
    V3 b; float pad1c;
    float f20, f24, f28, f2c;
    float f30, f34, f38, f3c;
    float f40, f44;
    int i48;
    float f4c, f50;
    int i54;
    float f58, f5c, f60, f64, f68;
    int i6c;
    unsigned char b70;
    HavokInit();
};
// FUNCTION: 006285a0
HavokInit::HavokInit() {
    a.x = 0.0f; a.y = 0.0f; a.z = 0.0f; pad0c = 0.0f;
    b.x = 0.0f; b.y = 0.0f; b.z = 0.0f; pad1c = 0.0f;
    f28 = 0.5f; f24 = 0.0f; f20 = 1.0f;
    f30 = 0.0f; f38 = 0.0f; f3c = 0.0f; f34 = 1.0f;
    f4c = 0.25f; f40 = 0.0f; f44 = 0.0f;
    f50 = 0.1f; f58 = 0.1f; f60 = 0.0f;
    i48 = 0; i54 = 4; f5c = 2.0f; f64 = 3.0f; f68 = 1.0f;
    i6c = 10; b70 = 0;
}
