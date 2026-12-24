// STATUS: MATCH
// DOES: [Rendering] Lets the camera of a canvas collect its drawing steps and draws them into the render target.
// NAME: Elemental::Canvas::Render
namespace Elemental {
struct Surface {
    virtual void vf00(); virtual void Begin(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void Finish();
};
struct Renderer {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void SetSurface(Surface*, int, int);
};
extern Renderer* g_renderer;
struct Context {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0A(); virtual void vf0B();
    virtual void vf0C(); virtual void vf0D(); virtual void vf0E(); virtual void vf0F();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf1A(); virtual void vf1B();
    virtual void vf1C(); virtual void vf1D(); virtual void vf1E(); virtual void vf1F();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26();
    virtual bool Submit(Surface*);
};
struct Canvas {
    char pad_0[0xc];
    Context* context;
    int mode;
    unsigned char option;
    bool submitted;
    Surface* surface;
    void vf11();
};

// FUNCTION: 00543510
void Canvas::vf11()
{
    surface->Begin();
    g_renderer->SetSurface(surface, mode, option != 0);
    submitted = context->Submit(surface);
    if (submitted)
        surface->Finish();
}
}
