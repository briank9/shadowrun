// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /arch:SSE2
// DOES: [Particles] Fills a small record for a particle effect.
// NAME: PixelStorm_InitRecord_006ace30
// FUNCTION: 0x006ace30
#pragma pack(push, 4)
struct Src_6ace30 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
};
struct Obj_6ace30 {
    int f0;
    int f4;
    int f8;
    struct Sub { double d; int z; } s;
    int f18;
    float f1c;
    int pad[4];
    int f30;
    Obj_6ace30(int a0, const Src_6ace30* a1, int a2, float a3);
};
#pragma pack(pop)
Obj_6ace30::Obj_6ace30(int a0, const Src_6ace30* a1, int a2, float a3) {
    f0 = a0;
    f4 = a1->f4;
    f8 = a1->f8;
    s = *(const Obj_6ace30::Sub*)&a1->fc;
    f18 = a2;
    f1c = a3;
    f30 = 0;
}
