// STATUS: MATCH
// DOES: [Particles] Per-frame update of the light of a particle: colour, brightness, reach and place.
// NAME: PixelStorm::LightRenderer::UpdateParticle
struct Ctrl {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual float Eval(int t);   // +0x2c
};
struct ColorCtrl {
    char pad_0[0x24];
    Ctrl* r; Ctrl* g; Ctrl* b; Ctrl* a;   // +0x24..+0x30
};
struct Color {
    float r, g, b, a;
    Color& operator=(const Color& o) { r = o.r; g = o.g; b = o.b; a = o.a; return *this; }
};
struct Light {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(int a);
    char pad_4[0x180 - 4];
    Color color;      // +0x180
    char pad_190[0x19c - 0x190];
    float f19c;
    char pad_1a0[0x1ac - 0x1a0];
    float f1ac;
    void Range_ComputeInvSpans();
    void Geom_BuildArcMatrices(int a);
    void Obj_SetMatrix3x4FromArray(int m);
};
struct HandleEntry { Light* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Light* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Light* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Shape { char pad[0x146]; unsigned short slot; };

namespace PixelStorm {
struct ProjectionRenderer {
    char pad_0[0x68];
    ColorCtrl* colorCtrl;   // +0x68
    char pad_6c[0x7c - 0x6c];
    Ctrl* rangeCtrl;        // +0x7c
    char pad_80[0x94 - 0x80];
    void vf10(int a1, Shape* s, unsigned* d, int a4, int a5, int a6);
};
struct LightRenderer : ProjectionRenderer {
    Ctrl* intensity;        // +0x94
    void vf10(int a1, Shape* s, unsigned* d, int a4, int a5, int a6);
};
}

// FUNCTION: 006c7c60
void PixelStorm::LightRenderer::vf10(int a1, Shape* s, unsigned* d, int a4, int a5, int a6)
{
    ProjectionRenderer::vf10(a1, s, d, a4, a5, a6);
    unsigned* ph = &d[s->slot];
    Light* l = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (l) {
        float k = intensity->Eval(a1);
        ColorCtrl* cc = colorCtrl;
        __declspec(align(16)) Color c;
        c.r = cc->r->Eval(a1) * k;
        c.g = cc->g->Eval(a1) * k;
        c.b = cc->b->Eval(a1) * k;
        c.a = cc->a->Eval(a1) * k;
        l->color = c;
        float f = rangeCtrl->Eval(a1);
        l->f19c = f;
        l->f1ac = f;
        l->Range_ComputeInvSpans();
        l->Geom_BuildArcMatrices(1);
        l->Obj_SetMatrix3x4FromArray(a5);
        l->v17(-1);
    }
}
