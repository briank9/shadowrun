// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "take cover".
// NAME: sr::Bot_TakeCover::Load
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual Stream& Read(void* p, int n);   // slot 6 (+0x18)
};
struct Ver { int a, b, c; int ver; };
struct Finder { int d; int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_019595ac;
namespace gaia {
struct State {
    void vf01(Stream* s, int idx, Ver* v);     // 0x5b8050
    char pad_0[0x40];
};
}
namespace sr {
struct Bot_TakeCover : gaia::State {
    int f40, f44, f48;
    int f4c[4];
    int f5c[4];
    int f6c[4];
    int f7c[4];
    int f8c, f90, f94;
    void vf01(Stream* s, unsigned* id, Ver* v);
};

// FUNCTION: 0080ef40
void Bot_TakeCover::vf01(Stream* s, unsigned* id, Ver* v) {
    {
        Finder f;
        gaia::State::vf01(s, f.Table_FindIndexBinary(id, DAT_019595ac), v);
    }
    if (v->ver <= 0) {
        s->Read(&f40, 4);
        s->Read(&f44, 4);
        s->Read(&f48, 4);
        if ((*id & 0xfff00000) >= 0x300000) {
            s->Read(f4c, 0x10);
            s->Read(&f8c, 4);
            if ((*id & 0xfff00000) >= 0x500000)
                s->Read(&f90, 4);
            s->Read(&f94, 4);
        }
        if ((*id & 0xfff00000) >= 0x400000) {
            s->Read(f5c, 0x10);
            s->Read(f6c, 0x10);
        }
        if ((*id & 0xfff00000) >= 0x600000)
            s->Read(f7c, 0x10);
    }
}
}
