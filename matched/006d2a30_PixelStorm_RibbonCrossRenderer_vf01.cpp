// FUNCTION: 0x006d2a30
// NAME: PixelStorm::RibbonCrossRenderer::vf01
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
typedef unsigned char u8;
typedef unsigned int u32;
struct PassInfo { u32 f0; u32 f4; u32 f8; int fC; };
struct SubObj {
    int __thiscall find(u32 a, u32 b);
};
static u32& g_table = *(u32*)0x01942164;
typedef int (__thiscall *FindFn)(void*, u32, u32);
typedef void (__thiscall *ReadPassFn)(void*, u32, int);

struct RibbonCrossRenderer {
    u8 pad0[0x51];
    u8 f51;
    u8 f52;
    u8 pad53[0x37];
    u8 f8a;
    void __thiscall vf01(u32 p2, u32 p3, PassInfo* p4);
};

void __thiscall RibbonCrossRenderer::vf01(u32 p2, u32 p3, PassInfo* p4) {
    FindFn find = (FindFn)0x0048dec0;
    ReadPassFn readPass = (ReadPassFn)0x006d5450;
    int idx = find(&p4, p3, g_table);
    readPass(this, p2, idx);
    if (p4->fC <= 0) {
        f8a = 0;
        f51 = 3;
        f52 = 8;
    }
}
