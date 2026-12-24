// STATUS: MATCH
// DOES: [Data] Saves the settings resource of the game to a file.
// NAME: sr::srConfig::Write
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Serialize(void* p, int n);
};
struct Info { int pad[3]; int version; };
struct Handle { unsigned id, tag; };
struct Record { Handle* entries; int count; };
struct Range { void WriteRange(Stream*, Info*); };
struct Data { void WriteLengthPrefixed(Stream*, Info*); };

namespace Elemental {
struct ElementalConfig {
    char pad_0[0x58];
    Handle h58;
    char pad_60[0x20];
    void vf02(Stream* s, Info* info);
};
}

namespace sr {
struct srConfig : Elemental::ElementalConfig {
    float f80, f84, f88;
    bool f8c;
    int f90, f94, f98, f9c;
    float fa0, fa4, fa8, fac, fb0, fb4;
    Handle hb8, hc0, hc8, hd0, hd8, he0, he8, hf0, hf8;
    Handle h100, h108, h110, h118, h120, h128, h130, h138, h140, h148;
    char pad_150[0x19c - 0x150];
    int count, reserved;
    Record* records;
    int capacity;
    int* keys;
    char pad_1b0[0x1cc - 0x1b0];
    Range* range;
    int f1d0;
    Data* data;
    int f1d8;
    float f1dc[3];
    void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 0072e880
void sr::srConfig::vf02(Stream* s, Info* info)
{
    ElementalConfig::vf02(s, info);
    if (info->version <= 0) {
        s->Serialize(&hb8, 8);
        s->Serialize(&hc0, 8);
        s->Serialize(&hf0, 8);
        s->Serialize(&hf8, 8);
        s->Serialize(&h100, 8);
        s->Serialize(&h108, 8);
        s->Serialize(&h110, 8);
        s->Serialize(&f80, 4);
        s->Serialize(&f84, 4);
        s->Serialize(&f88, 4);
        s->Serialize(&f8c, 1);
        s->Serialize(&h118, 8);
        s->Serialize(&he0, 8);
        s->Serialize(&f94, 4);
        s->Serialize(&h120, 8);
        s->Serialize(&f90, 4);
        s->Serialize(&he8, 8);
        s->Serialize(&h58, 8);
        s->Serialize(&h128, 8);
        s->Serialize(&hc8, 8);
        s->Serialize(&hd0, 8);
        s->Serialize(&hd8, 8);
        s->Serialize(&f98, 4);
        s->Serialize(&f9c, 4);
        s->Serialize(&fa0, 4);
        s->Serialize(&fa4, 4);
        int n = count;
        s->Serialize(&n, 4);
        for (int i = 0; i < count; ++i) {
            s->Serialize(&keys[i], 4);
            n = records[i].count;
            s->Serialize(&n, 4);
            for (int j = 0; j < records[i].count; ++j)
                s->Serialize(&records[i].entries[j], 8);
        }
        s->Serialize(&h130, 8);
        s->Serialize(&h138, 8);
        s->Serialize(&fa8, 4);
        s->Serialize(&fac, 4);
        s->Serialize(&fb0, 4);
        range->WriteRange(s, info);
        s->Serialize(&fb4, 4);
        s->Serialize(&h140, 8);
        s->Serialize(&h148, 8);
        s->Serialize(&f1d0, 4);
        data->WriteLengthPrefixed(s, info);
        s->Serialize(&f1d8, 4);
        s->Serialize(f1dc, 12);
    }
}
