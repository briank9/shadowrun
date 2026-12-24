// STATUS: MATCH
// DOES: [Particles] Saves the settings of an emitter that throws particles in all directions.
// NAME: PixelStorm::Explosion::Save
struct Stream;
struct SerCtx {
    int pad_0[3];
    int depth;
};

namespace PixelStorm {
struct Shape {
    void Serialize(Stream* s, SerCtx* c); // 0x6abf30
};
struct EffectBase {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream* s, SerCtx* c); // 0x6dff40
};
struct Explosion : EffectBase {
    int pad_4[(0x48 - 4) / 4];
    Shape* f48;
    Shape* f4c;
    Shape* f50;
    Shape* f54;

    virtual void vf02(Stream* s, SerCtx* c);
};

// FUNCTION: 006df2f0
void Explosion::vf02(Stream* s, SerCtx* c)
{
    EffectBase::vf02(s, c);
    if (c->depth <= 0) {
        f48->Serialize(s, c);
        f4c->Serialize(s, c);
        f50->Serialize(s, c);
        f54->Serialize(s, c);
    }
}
}
