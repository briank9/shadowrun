// STATUS: MATCH
// DOES: [Particles] Sets the glow of a new particle to not visible yet.
// NAME: PixelStorm::AreaGlowRenderer::InitParticle
struct GlowParams {
    char pad_0[0x10];
    float f10;
    float f14;
    float f18;
};

namespace PixelStorm {
struct ProjectionRenderer {
    void vf0F(int p2, int p3, GlowParams* p4, int p5);
};
struct AreaGlowRenderer : ProjectionRenderer {
    void vf0F(int p2, int p3, GlowParams* p4, int p5);
};
}

// FUNCTION: 006c7e10
void PixelStorm::AreaGlowRenderer::vf0F(int p2, int p3, GlowParams* p4, int p5)
{
    ProjectionRenderer::vf0F(p2, p3, p4, p5);
    p4->f10 = 0.0f;
    p4->f18 = 0.0f;
    p4->f14 = 0.0f;
}
