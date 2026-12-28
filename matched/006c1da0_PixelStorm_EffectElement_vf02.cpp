// STATUS: MATCH
// DOES: [Files] Saves the graphics part of an effect: the base part and the 8-byte id at offset 0xc8.
// NAME: PixelStorm::EffectElement::Save
// FUNCTION: 006c1da0
struct Ctx {
    int pad[3];
    int ver;
};
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Read(void* dst, int sz);
};
struct EffectElement {
    unsigned char pad[0xc8];
    int fc8[2];
    void Base(Stream* s, Ctx* c);
    void vf02(Stream* s, Ctx* c);
};
void EffectElement::vf02(Stream* s, Ctx* c) {
    Base(s, c);
    if (c->ver <= 0) {
        s->Read(fc8, 8);
    }
}
