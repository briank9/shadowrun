// STATUS: MATCH
// DOES: [Map] Saves the data of a map for the extraction mode.
// NAME: sr::srMissionExtraction::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);   // 0x1c
};
struct Info { int a, b, c; int version; };

struct Range {
    void WriteRange(Stream* s, Info* info);   // 0x46e150
};

namespace sr {
struct srMission {
    void vf02(Stream* s, Info* info);   // 0x8b6850
};

struct srMissionExtraction : srMission {
    char pad_0[0x200];
    double d_200, d_208, d_210, d_218, d_220, d_228;
    char pad_230[0x30];
    float v_260[3];
    float v_26c[3];
    double d_278;
    Range* r_280;
    Range* r_284;
    Range* r_288;
    float v_28c[3];
    void vf02(Stream* s, Info* info);
};

// FUNCTION: 008b4600
void srMissionExtraction::vf02(Stream* s, Info* info)
{
    srMission::vf02(s, info);
    if (info->version <= 0) {
        s->Serialize(&d_278, 8);
        r_280->WriteRange(s, info);
        r_284->WriteRange(s, info);
        s->Serialize(v_28c, 0xc);
        r_288->WriteRange(s, info);
        s->Serialize(&d_200, 8);
        s->Serialize(&d_210, 8);
        s->Serialize(&d_220, 8);
        s->Serialize(v_260, 0xc);
        s->Serialize(&d_208, 8);
        s->Serialize(&d_218, 8);
        s->Serialize(&d_228, 8);
        s->Serialize(v_26c, 0xc);
    }
}
}
