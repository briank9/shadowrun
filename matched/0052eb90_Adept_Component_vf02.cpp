// STATUS: MATCH
// DOES: [Files] Saves a part of an object: the base class and an 8-byte value at offset 0x20.
// NAME: Adept::Component::Save
// FUNCTION: 0052eb90
struct Global {
    unsigned char pad[0x20];
    unsigned char b20;
};
Global* g_global;
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(void* p, int sz);
};
struct Ctx {
    int f0, f4, f8, fc;
};
struct Base {
    void vf02(Stream* s, Ctx* b);
};
struct Component : public Base {
    unsigned char pad[0x20];
    int f20;
    void vf02(Stream* s, Ctx* b);
};
void Component::vf02(Stream* s, Ctx* b) {
    Base::vf02(s, b);
    if (b->fc <= 0) {
        if (g_global->b20) {
            s->Write(&f20, 8);
        } else {
            s->Write(&f20, 8);
        }
    }
}
