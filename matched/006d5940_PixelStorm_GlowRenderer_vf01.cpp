// STATUS: MATCH
// DOES: [Particles] Loads the settings for drawing the glow around small lights.
// NAME: PixelStorm::GlowRenderer::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual Stream& Read(void*, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int Lookup(unsigned*, void*); };
extern void* g_table;
namespace gaia {
struct State {
    char pad[0x8a];
    void vf01(Stream*, int, Header*);
};
}
namespace PixelStorm {
struct GlowRenderer : gaia::State {
    unsigned char mode;
    char pad2[0x1d];
    float fieldA8, fieldAC, fieldB0;
    void vf01(Stream*, unsigned*, Header*);
};

// FUNCTION: 006d5940
void GlowRenderer::vf01(Stream* s, unsigned* id, Header* h) {
    Finder f;
    State::vf01(s, f.Lookup(id, g_table), h);
    if (h->version <= 0) {
        mode = 8;
        s->Read(&fieldA8, 4).Read(&fieldAC, 4).Read(&fieldB0, 4);
    }
}
}
