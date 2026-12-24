// STATUS: MATCH
// DOES: [Particles] Saves the settings of a tracer.
// NAME: PixelStorm::Tracer::Save
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Ser(void* p, int n);   // +0x1c
};
struct SerCtx {
    int pad_0[3];
    int depth;   // +0xc
};
namespace PixelStorm {
struct Shape {
    void Serialize(Stream* s, SerCtx* c);   // 0x6abf30
};
struct Layer {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream* s, SerCtx* c);   // 0x6b9e40
};
struct Tracer : Layer {
    int pad_4[(0x50 - 4) / 4];
    __int64 f50;
    bool f58;
    Shape* f5c; Shape* f60; Shape* f64; Shape* f68; Shape* f6c;
    Shape* f70; Shape* f74; Shape* f78; Shape* f7c; Shape* f80;
    virtual void vf02(Stream* s, SerCtx* c);
};

// FUNCTION: 006b98a0
void Tracer::vf02(Stream* s, SerCtx* c) {
    Layer::vf02(s, c);
    if (c->depth <= 0) {
        s->Ser(&f50, 8);
        s->Ser(&f58, 1);
        f5c->Serialize(s, c); f60->Serialize(s, c); f64->Serialize(s, c); f68->Serialize(s, c);
        f6c->Serialize(s, c); f70->Serialize(s, c); f74->Serialize(s, c); f78->Serialize(s, c);
        f7c->Serialize(s, c); f80->Serialize(s, c);
    }
}
}
