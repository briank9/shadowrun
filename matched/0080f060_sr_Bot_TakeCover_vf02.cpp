// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "take cover".
// NAME: sr::Bot_TakeCover::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual Stream& Io(void* p, int n);   // slot 7 (+0x1c)
};
struct Ver { int a, b, c; int ver; };
namespace gaia {
struct State {
    void vf02(Stream* s, Ver* v);     // 0x5b80f0
    char pad_0[0x40];
};
}
namespace sr {
struct Bot_TakeCover : gaia::State {
    float f40, f44, f48;   // +0x40
    float f4c[4];          // +0x4c
    float f5c[4];          // +0x5c
    float f6c[4];          // +0x6c
    float f7c[4];          // +0x7c
    float f8c, f90, f94;   // +0x8c
    void vf02(Stream* s, Ver* v);
};

// FUNCTION: 0080f060
void Bot_TakeCover::vf02(Stream* s, Ver* v) {
    gaia::State::vf02(s, v);
    if (v->ver <= 0) {
        s->Io(&f40, 4);
        s->Io(&f44, 4);
        s->Io(&f48, 4);
        s->Io(f4c, 0x10);
        s->Io(&f8c, 4);
        s->Io(&f90, 4);
        s->Io(&f94, 4);
        s->Io(f5c, 0x10);
        s->Io(f6c, 0x10);
        s->Io(f7c, 0x10);
    }
}
}
