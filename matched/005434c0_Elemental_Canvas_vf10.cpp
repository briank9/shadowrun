// STATUS: MATCH
// DOES: [Rendering] Draws the collected drawing steps of a canvas again when there are any.
// NAME: Elemental::Canvas::Redraw
namespace Elemental {
struct Surface {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void Finish();
};
struct Renderer {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void SetSurface(Surface*, int, int);
};
extern Renderer* g_renderer;

struct Canvas {
    char pad_0[0x10];
    int mode;
    unsigned char option;
    bool submitted;
    Surface* surface;
    void vf10();
};

// FUNCTION: 005434c0
void Canvas::vf10() {
    if (submitted) {
        surface->vf03();
        g_renderer->SetSurface(surface, mode, option != 0);
        surface->Finish();
        surface->vf04();
    }
}
}
