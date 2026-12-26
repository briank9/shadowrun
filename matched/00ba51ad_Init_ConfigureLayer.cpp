// STATUS: MATCH
// Renderer state reset: cached fields, device render states (slot 0x30) and sampler states (slot 0x34).
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets the graphics device to the usual state of the menu drawing: solid, both sides, blending, smooth textures, screen matrix.
// NAME: XuiRenderContext_ResetStates
struct IDevice {
    virtual void __stdcall f0() = 0; virtual void __stdcall f1() = 0; virtual void __stdcall f2() = 0;
    virtual void __stdcall f3() = 0; virtual void __stdcall f4() = 0; virtual void __stdcall f5() = 0;
    virtual void __stdcall f6() = 0; virtual void __stdcall f7() = 0; virtual void __stdcall f8() = 0;
    virtual void __stdcall f9() = 0; virtual void __stdcall f10() = 0; virtual void __stdcall f11() = 0;
    virtual long __stdcall SetRenderState(unsigned state, unsigned value) = 0;                  // +0x30
    virtual long __stdcall SetSamplerState(unsigned s, unsigned type, unsigned value) = 0;      // +0x34
};
extern int g_layerFlag;                                // DAT_01988ba8

struct Layer {
    IDevice* dev;                // +0x00
    char pad_4[0xa4];
    int fa8;                     // +0xa8
    int fac;                     // +0xac
    int fb0;                     // +0xb0
    int fb4;                     // +0xb4
    int fb8;                     // +0xb8
    char pad_bc[0x14];
    int fd0;                     // +0xd0
    int fd4;                     // +0xd4
    void ApplyMode();            // 0xba3821
    void SetStateFromFlags();    // 0xba3887
    void SetOrtho();             // 0xba3c75
    void Configure();
};

// FUNCTION: 00ba51ad
void Layer::Configure() {
    fb8 = -1;
    fb4 = 0;
    fa8 = 0;
    dev->SetRenderState(8, g_layerFlag ? 2 : 3);
    dev->SetRenderState(0x16, 1);
    dev->SetRenderState(0x1b, 1);
    fd0 = 1;
    ApplyMode();
    fd4 = 0;
    SetStateFromFlags();
    fac = 2;
    dev->SetSamplerState(0, 6, 2);
    fb0 = 2;
    dev->SetSamplerState(0, 5, 2);
    dev->SetSamplerState(0, 7, 2);
    SetOrtho();
}
