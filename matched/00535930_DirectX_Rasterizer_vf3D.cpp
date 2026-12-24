// STATUS: MATCH
// DOES: [Rendering] Takes a texture out of all texture places of the graphics card.
// NAME: DirectX::Rasterizer::UnbindTexture

extern int DAT_012797e0[16];

struct IFaceSlots {
    virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2(); virtual void __stdcall s3();
    virtual void __stdcall s4(); virtual void __stdcall s5(); virtual void __stdcall s6(); virtual void __stdcall s7();
    virtual void __stdcall s8(); virtual void __stdcall s9(); virtual void __stdcall s10(); virtual void __stdcall s11();
    virtual void __stdcall s12(); virtual void __stdcall s13(); virtual void __stdcall s14(); virtual void __stdcall s15();
    virtual void __stdcall s16(); virtual void __stdcall s17(); virtual void __stdcall s18(); virtual void __stdcall s19();
    virtual void __stdcall s20(); virtual void __stdcall s21(); virtual void __stdcall s22(); virtual void __stdcall s23();
    virtual void __stdcall s24(); virtual void __stdcall s25(); virtual void __stdcall s26(); virtual void __stdcall s27();
    virtual void __stdcall s28(); virtual void __stdcall s29(); virtual void __stdcall s30(); virtual void __stdcall s31();
    virtual void __stdcall s32(); virtual void __stdcall s33(); virtual void __stdcall s34(); virtual void __stdcall s35();
    virtual void __stdcall s36(); virtual void __stdcall s37(); virtual void __stdcall s38(); virtual void __stdcall s39();
    virtual void __stdcall s40(); virtual void __stdcall s41(); virtual void __stdcall s42(); virtual void __stdcall s43();
    virtual void __stdcall s44(); virtual void __stdcall s45(); virtual void __stdcall s46(); virtual void __stdcall s47();
    virtual void __stdcall s48(); virtual void __stdcall s49(); virtual void __stdcall s50(); virtual void __stdcall s51();
    virtual void __stdcall s52(); virtual void __stdcall s53(); virtual void __stdcall s54(); virtual void __stdcall s55();
    virtual void __stdcall s56(); virtual void __stdcall s57(); virtual void __stdcall s58(); virtual void __stdcall s59();
    virtual void __stdcall s60(); virtual void __stdcall s61(); virtual void __stdcall s62(); virtual void __stdcall s63();
    virtual void __stdcall s64();
    virtual void __stdcall s65(int a, int b);
};

struct Rasterizer {
    char pad_0[4];
    IFaceSlots* field_04;
    // FUNCTION: 00535930
    void vf3D(int param);
};

void Rasterizer::vf3D(int param)
{
    for (int i = 0; i < 16; i++) {
        if (DAT_012797e0[i] == param) {
            field_04->s65(i, 0);
            DAT_012797e0[i] = 0;
        }
    }
}
