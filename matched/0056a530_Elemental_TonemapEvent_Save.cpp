// STATUS: MATCH
// DOES: [Files] Saves a short change of brightness and colours of the picture.
// NAME: Elemental::TonemapEvent::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);   // 0x1c
};
struct Info { int a, b, c; int version; };
struct Sub {
    void WriteLengthPrefixed(Stream* s, Info* info);   // 0x6abf30
};
struct EventBase {
    void Save(Stream* s, Info* info);          // 0x49ab80
};

namespace Elemental {
struct TonemapEvent : EventBase {
    char pad_0[0x40];
    Sub* sub40;
    int f44, f48;
    float v4c[3], v58[3], v64[3];
    int f70, f74, f78, f7c, f80, f84;
    int f88[2];
    int f90, f94;
    int f98[2];
    int fa0, fa4, fa8, fac, fb0;
    Sub* subb4;
    int fb8;
    float vbc[3];
    void Save(Stream* s, Info* info);
};

// FUNCTION: 0056a530
void TonemapEvent::Save(Stream* s, Info* info)
{
    EventBase::Save(s, info);
    if (info->version <= 0) {
        s->Serialize(&f44, 4);
        s->Serialize(&f48, 4);
        s->Serialize(v4c, 0xc);
        s->Serialize(v58, 0xc);
        s->Serialize(v64, 0xc);
        s->Serialize(&f70, 4);
        s->Serialize(&f74, 4);
        s->Serialize(&f78, 4);
        s->Serialize(&f7c, 4);
        s->Serialize(&f80, 4);
        s->Serialize(&f84, 4);
        s->Serialize(f88, 8);
        s->Serialize(&f90, 4);
        s->Serialize(&f94, 4);
        s->Serialize(f98, 8);
        s->Serialize(&fa0, 4);
        s->Serialize(&fa4, 4);
        s->Serialize(&fa8, 4);
        s->Serialize(&fac, 4);
        s->Serialize(&fb0, 4);
        subb4->WriteLengthPrefixed(s, info);
        s->Serialize(&fb8, 4);
        s->Serialize(vbc, 0xc);
        sub40->WriteLengthPrefixed(s, info);
    }
}
}
