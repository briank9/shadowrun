// STATUS: MATCH
// DOES: [Effects] Saves the settings of an effect.
// NAME: sr::srEvent::Model::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);   // 0x1c
};
struct Info { int a, b, c; int version; };
struct WS { char* s; };
struct PairArray { void* p; };
struct Rec18Array { void* p; };

void Stream_WritePairArray(Stream* s, PairArray* a);
void Archive_ReadRecord18Array(Stream* s, Rec18Array* a);
void Stream_WriteString(Stream* s, WS* w);

struct EventModel {
    void vf02(Stream* s, Info* info);
};

struct srEventModel : EventModel {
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
    void vf02(Stream* s, Info* info);
};

// FUNCTION: 007dd0a0
void srEventModel::vf02(Stream* s, Info* info)
{
    EventModel::vf02(s, info);
    if (info->version <= 0) {
        s->Serialize(&d_e0, 8);
        s->Serialize(&i_f8, 4);
        Stream_WritePairArray(s, &pa_108);
        s->Serialize(&d_e8, 8);
        s->Serialize(&b_fc, 1);
        Archive_ReadRecord18Array(s, &ra_110);
        Stream_WriteString(s, &s_100);
        Stream_WriteString(s, &s_104);
        s->Serialize(&d_f0, 8);
        s->Serialize(&b_fd, 1);
    }
}
