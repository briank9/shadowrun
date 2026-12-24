// STATUS: MATCH
// DOES: [Magic] Loads the settings of the enhanced vision tech (number 14) from the game data.
// NAME: sr::Vision::Model::Load
struct Table;
extern Table* DAT_01957c90;
struct Id {
    unsigned v;
    Id(const Id& src, Table* t);              // 0x48dec0
};
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual void Read(void* dst, int size);
};
struct Ctx { char pad_0[0xc]; int count; };

namespace sr {
struct TechModel {
    char pad_0[0x9c];
    float f_9c;
    char pad_a0[0xb8 - 0xa0];
    void vf01(Stream* s, const Id& id, Ctx* c);
};
struct VisionModel : TechModel {
    float f_b8, f_bc;
    __int64 f_c0;
    float f_c8, f_cc, f_d0, f_d4, f_d8, f_dc;
    __int64 f_e0, f_e8, f_f0, f_f8, f_100, f_108;
    __int64 f_110, f_118, f_120, f_128, f_130;
    char pad_138[0x160 - 0x138];
    int f_160, f_164;
    void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 007e0810
void VisionModel::vf01(Stream* s, const Id& id, Ctx* c) {
    TechModel::vf01(s, Id(id, DAT_01957c90), c);
    if (c->count > 0)
        return;
    s->Read(&f_b8, 4);
    s->Read(&f_bc, 4);
    s->Read(&f_c8, 4);
    s->Read(&f_cc, 4);
    s->Read(&f_d0, 4);
    if ((id.v & 0xfff00000) < 0x500000)
        s->Read(&f_9c, 4);
    s->Read(&f_e0, 8);
    s->Read(&f_e8, 8);
    s->Read(&f_f0, 8);
    s->Read(&f_f8, 8);
    s->Read(&f_100, 8);
    s->Read(&f_108, 8);
    s->Read(&f_110, 8);
    s->Read(&f_118, 8);
    s->Read(&f_120, 8);
    s->Read(&f_128, 8);
    s->Read(&f_130, 8);
    s->Read(&f_160, 4);
    s->Read(&f_164, 4);
    if ((id.v & 0xfff00000) >= 0x300000)
        s->Read(&f_c0, 8);
    if ((id.v & 0xfff00000) >= 0x700000)
        s->Read(&f_d4, 4);
    if ((id.v & 0xfff00000) >= 0xb00000) {
        s->Read(&f_d8, 4);
        s->Read(&f_dc, 4);
    }
}
}
