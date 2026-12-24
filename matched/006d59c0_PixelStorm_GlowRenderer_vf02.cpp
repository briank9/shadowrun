// STATUS: MATCH
// DOES: [Particles] Saves the settings for drawing the glow around small lights.
// NAME: PixelStorm::GlowRenderer::Save
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& transfer(void*, int);
};
struct Info {
    char pad[12];
    int version;
};
namespace PixelStorm {
struct BillboardRenderer {
    char pad[0xa8];
    void vf02(Stream&, Info*);
};
struct GlowRenderer : BillboardRenderer {
    float a, b, c;
    void vf02(Stream&, Info*);
};

// FUNCTION: 006d59c0
void GlowRenderer::vf02(Stream& stream, Info* info) {
    BillboardRenderer::vf02(stream, info);
    if (info->version <= 0)
        stream.transfer(&a, 4).transfer(&b, 4).transfer(&c, 4);
}
}
