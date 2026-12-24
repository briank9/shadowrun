// STATUS: MATCH
// DOES: [Particles] Loads the settings for drawing the glow around large lights.
// NAME: PixelStorm::AreaGlowRenderer::Load
namespace PixelStorm {
struct Archive {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual Archive& Read(void*, unsigned) = 0;
};
struct Version { int major, minor, build, patch; };
struct Field {
    int value;
    Field(int, int);
};
extern int g_format;
struct Renderer {
    char pad[0x8a];
    void Read(Archive*, const Field&, Version*);
};
struct AreaGlowRenderer : Renderer {
    unsigned char mode;
    char pad2[0x1d];
    int a, b;
    void vf01(Archive*, int, Version*);
};

// FUNCTION: 006c8360
void AreaGlowRenderer::vf01(Archive* ar, int id, Version* v) {
    Renderer::Read(ar, Field(id, g_format), v);
    if (v->patch <= 0) {
        mode = 8;
        ar->Read(&a, sizeof a).Read(&b, sizeof b);
    }
}
}
