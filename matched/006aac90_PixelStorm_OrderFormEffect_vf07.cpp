// STATUS: MATCH
// DOES: [Effects] Notes in the order for an effect to which objects and joints the effect is attached.
// NAME: PixelStorm::OrderFormEffect::SetAttachments
struct Res { int vt; unsigned id; };
struct Mat3x4 {
    float m[12];
    void CopyFrom(const void* src);
};

namespace PixelStorm {
struct OrderFormEffect {
    virtual void vf00();
    char pad_4[0x60 - 4];
    unsigned f60, f64, f68, f6c, f70, f74, f78, f7c;
    char pad_80[3];
    bool b83;
    char pad_84[0xa9 - 0x84];
    bool ba9;
    char pad_aa[0xb0 - 0xaa];
    Mat3x4 mat;
    void vf07(Res* a, Res* b, Res* c, Res* d, Res* e, Res* f, Res* g, Res* h, bool flag, const void* m);
};

// FUNCTION: 006aac90
void OrderFormEffect::vf07(Res* a, Res* b, Res* c, Res* d, Res* e, Res* f, Res* g, Res* h, bool flag, const void* m)
{
    if (a) f60 = a->id; else f60 = 0;
    if (b) f64 = b->id; else f64 = 0;
    if (c) f68 = c->id; else f68 = 0;
    if (d) f6c = d->id; else f6c = 0;
    if (e) f74 = e->id; else f74 = 0;
    if (f) f70 = f->id; else f70 = 0;
    if (g) f78 = g->id; else f78 = 0;
    if (h) f7c = h->id; else f7c = 0;
    b83 = flag;
    if (m) {
        mat.CopyFrom(m);
        ba9 = true;
    }
}
}
