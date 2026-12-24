// STATUS: MATCH
// DOES: [Rendering] Sets the part of the picture a camera draws to.
// NAME: Camera_SetScreenRect
extern const float g_h_k;
struct HX_Base { void Ctor(); };
struct HX {
    HX_Base base;
    char p1[0x18c - sizeof(HX_Base)];
    int f18c, f190, f194, f198;
    float f19c;
    float f1a0;
    char p2[0x44c - 0x1a4];
    unsigned char f44c;
    void Init(int a, int b, int c, int d);
};
// FUNCTION: 004052d0
void HX::Init(int a, int b, int c, int d) {
    f18c = a;
    f190 = b;
    f19c = 0.0f;
    float k = g_h_k;
    f194 = c;
    f198 = d;
    f1a0 = k;
    base.Ctor();
    f44c = 0;
}
