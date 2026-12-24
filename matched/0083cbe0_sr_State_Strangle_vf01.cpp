// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "use the magic Strangle".
// NAME: sr::State_Strangle::Load
struct Stream {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void Read(void* dst, int n);
};
extern int DAT_019596d8;
struct Rec {
    char pad_0[0xc];
    int count;
};
struct BinTable {
    int FindIndexBinary(int key, int table);
};
namespace gaia {
struct State {
    void vf01(Stream* s, int key, Rec* r);
    char pad_0[0x40];
};
}
namespace sr {
struct State_Strangle : gaia::State {
    void vf01(Stream* s, int key, Rec* r);
    int field_40;
    int field_44;
    int field_48;
    char pad_4c[0x10];
    int limit_5c;
    char pad_60;
    char field_61;
};
}
// FUNCTION: 0083cbe0
void sr::State_Strangle::vf01(Stream* s, int key, Rec* r) {
    BinTable t;
    gaia::State::vf01(s, t.FindIndexBinary(key, DAT_019596d8), r);
    if (r->count <= 0) {
        s->Read(&field_61, 1);
        s->Read(&field_40, 4);
        s->Read(&field_44, 4);
        s->Read(&field_48, 4);
        s->Read(&limit_5c, 4);
    }
}
