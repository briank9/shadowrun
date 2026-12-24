// STATUS: MATCH
// DOES: [Particles] Creates the settings for drawing particles that are flat pictures.
// NAME: PixelStorm::BillboardRenderer::BillboardRenderer
extern char PixelStorm_BillboardRenderer_vftable;
struct Renderer {
    char pad_0[0x90];
    void ctor_dtor(int x);
};
struct BillboardRenderer : Renderer {
    void* f90;
    void* f94;
    void* f98;
    void* f9c;
    void* fa0;
    void* fa4;
    BillboardRenderer* ctor_dtor(int x);
};
// FUNCTION: 006d6dc0
BillboardRenderer* BillboardRenderer::ctor_dtor(int x) {
    Renderer::ctor_dtor(x);
    f90 = 0;
    f94 = 0;
    f98 = 0;
    f9c = 0;
    fa0 = 0;
    fa4 = 0;
    *(void**)this = &PixelStorm_BillboardRenderer_vftable;
    return this;
}
