// STATUS: MATCH
// DOES: [Particles] Saves the settings of a movement in which the air slows particles down or carries them along.
// NAME: PixelStorm::Drag::Save
struct Stream;
struct SerCtx {
    int pad_0[3];
    int depth;
};

namespace PixelStorm {
struct Shape {
    void Serialize(Stream* s, SerCtx* c); // 0x6abf30
};
struct HeaderBase {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream* s, SerCtx* c); // 0x6eb410
};
struct Drag : HeaderBase {
    int pad_4[(0x60 - 4) / 4];
    Shape* f60;
    Shape* f64;
    Shape* f68;
    Shape* f6c;

    virtual void vf02(Stream* s, SerCtx* c);
};

// FUNCTION: 006e9450
void Drag::vf02(Stream* s, SerCtx* c)
{
    HeaderBase::vf02(s, c);
    if (c->depth <= 0) {
        f60->Serialize(s, c);
        f64->Serialize(s, c);
        f68->Serialize(s, c);
        f6c->Serialize(s, c);
    }
}
}
