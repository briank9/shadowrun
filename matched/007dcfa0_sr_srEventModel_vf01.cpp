// STATUS: MATCH
// DOES: [Effects] Loads the settings of an effect from the game data.
// NAME: sr::srEvent::Model::Load
struct Table;
extern Table* DAT_01957c64;

struct Id {
    unsigned v;
    Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual void Serialize(void* p, int n);   // 0x18
};
struct Ctx { int a, b, c; int count; };
struct WS { char* s; };
struct PairArray { void* p; };
struct Rec18Array { void* p; };

void Vec_Resize8Byte(Stream* s, PairArray* a);            // 0x4e6750
void Stream_SerializeRecords24(Stream* s, Rec18Array* a); // 0x7dce10
void Obj_ReleaseVirtualPtr(Stream* s, WS* w);             // 0x490350

namespace PixelStorm {
struct EventModel {
    void vf01(Stream* s, const Id& id, Ctx* c);   // 0x6c0b90
};
}

namespace sr {
struct srEventModel : PixelStorm::EventModel {
    char pad_0[0xe0];
    double d_e0;
    double d_e8;
    double d_f0;
    int i_f8;
    bool b_fc;
    bool b_fd;
    char pad_fe[2];
    WS s_100;
    WS s_104;
    PairArray pa_108;
    char pad_10c[4];
    Rec18Array ra_110;
    void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 007dcfa0
void srEventModel::vf01(Stream* s, const Id& id, Ctx* c)
{
    PixelStorm::EventModel::vf01(s, Id(id, DAT_01957c64), c);
    if (c->count <= 0) {
        s->Serialize(&d_e0, 8);
        s->Serialize(&i_f8, 4);
        Vec_Resize8Byte(s, &pa_108);
        s->Serialize(&d_e8, 8);
        s->Serialize(&b_fc, 1);
        Stream_SerializeRecords24(s, &ra_110);
        Obj_ReleaseVirtualPtr(s, &s_100);
        Obj_ReleaseVirtualPtr(s, &s_104);
        if ((id.v & 0xfff00000) >= 0x1500000)
            s->Serialize(&d_f0, 8);
        if ((id.v & 0xfff00000) >= 0x1b00000)
            s->Serialize(&b_fd, 1);
    }
}
}
