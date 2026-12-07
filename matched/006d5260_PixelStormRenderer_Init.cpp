// STATUS: MATCH
struct PixelStormRendererBase {
    void ctor_dtor(int p);                              // 0x006da360 (thiscall, 1 arg)
};
struct PixelStormRenderer : PixelStormRendererBase {
    char pad_0[0x90];
    int f90;                                            // +0x90
    int f94;                                            // +0x94
    int f98;                                            // +0x98
    int f9c;                                            // +0x9c
    PixelStormRenderer* Init(int p);
};
// FUNCTION: 0x006d5260
PixelStormRenderer* PixelStormRenderer::Init(int p) {
    PixelStormRendererBase::ctor_dtor(p);
    f90 = 0;
    f94 = 0;
    f98 = 0;
    f9c = 0;
    return this;
}
