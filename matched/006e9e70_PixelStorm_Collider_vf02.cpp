// STATUS: MATCH
// DOES: [Particles] Saves the settings of a movement in which particles hit walls and objects.
// NAME: PixelStorm::Collider::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual Stream& Serialize(void* p, int n);
};
struct SerCtx {
    int pad_0[3];
    int depth;   // +0xc
};
namespace PixelStorm {
struct Shape {
    void Serialize(Stream* s, SerCtx* c);   // 0x6abf30
};
struct ColliderBase {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream* s, SerCtx* c);   // 0x6eab80
};
struct Collider : ColliderBase {
    int pad_4[(0x80 - 4) / 4];
    Shape* shapeA;     // +0x80
    Shape* shapeB;     // +0x84
    int f88;
    int pad_8c;
    double f90;
    int f98;
    int f9c;
    int fa0;
    virtual void vf02(Stream* s, SerCtx* c);
};

// FUNCTION: 006e9e70
void Collider::vf02(Stream* s, SerCtx* c) {
    ColliderBase::vf02(s, c);
    if (c->depth <= 0) {
        shapeA->Serialize(s, c);
        shapeB->Serialize(s, c);
        s->Serialize(&f88, 4);
        s->Serialize(&f90, 8);
        s->Serialize(&f98, 4).Serialize(&f9c, 4).Serialize(&fa0, 4);
    }
}
}
