// STATUS: MATCH
// DOES: [Particles] Saves the settings for drawing a trail as a tube or ribbon.
// NAME: PixelStorm::TubeRenderer::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual Stream& Bool(bool* p, int n);
};
struct Version { int pad[3]; int v; };
struct Subsystem {
    void Serialize(Stream* s, Version* ver);   // 0x6abf30
};
namespace PixelStorm {
struct Renderer {
    char pad_0[0x90];
    void Serialize(Stream* s, Version* ver);   // 0x6d8e10
};
}
struct GameRenderer : PixelStorm::Renderer {
    Subsystem* m_sub0;
    Subsystem* m_sub1;
    Subsystem* m_sub2;
    Subsystem* m_sub3;
    bool m_b0;
    bool m_b1;
    bool m_b2;
    void Serialize(Stream* s, Version* ver);
};
// FUNCTION: 006d5540
void GameRenderer::Serialize(Stream* s, Version* ver)
{
    PixelStorm::Renderer::Serialize(s, ver);
    if (ver->v <= 0) {
        s->Bool(&m_b0, 1).Bool(&m_b1, 1).Bool(&m_b2, 1);
        m_sub0->Serialize(s, ver);
        m_sub1->Serialize(s, ver);
        m_sub2->Serialize(s, ver);
        m_sub3->Serialize(s, ver);
    }
}
