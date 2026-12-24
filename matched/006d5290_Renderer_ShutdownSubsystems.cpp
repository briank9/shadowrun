// STATUS: MATCH
// DOES: [Particles] Destroys the settings for drawing a trail as a tube or ribbon.
// NAME: PixelStorm::TubeRenderer::~TubeRenderer
namespace PixelStorm {
struct Renderer {
    char pad_0[0x90];
    ~Renderer();
};
}
struct Subsystem {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void Shutdown();
};
struct GameRenderer : PixelStorm::Renderer {
    Subsystem* m_sub0;
    Subsystem* m_sub1;
    Subsystem* m_sub2;
    Subsystem* m_sub3;
    ~GameRenderer();
};
// FUNCTION: 006d5290
GameRenderer::~GameRenderer()
{
    m_sub0->Shutdown();
    m_sub1->Shutdown();
    m_sub2->Shutdown();
    m_sub3->Shutdown();
}
