// STATUS: MATCH
// DOES: [Files] Saves settings for brightness and colours of the picture.
// NAME: Elemental::TonemapControl::Save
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
struct TonemapControl : EventBase {
    char pad_0[0x1a4];
    Sub* sub1a4;
    void* F(int off) { return (char*)this + off; }
    void vf02(Stream* s, Info* info);
};

// FUNCTION: 0056ae40
void TonemapControl::vf02(Stream* s, Info* info)
{
    EventBase::Save(s, info);
    if (info->version <= 0) {
        s->Serialize(F(0x54), 12);
        s->Serialize(F(0x60), 12);
        s->Serialize(F(0x6c), 12);
        s->Serialize(F(0x78), 12);
        s->Serialize(F(0x84), 12);
        s->Serialize(F(0x90), 12);
        s->Serialize(F(0x9c), 12);
        s->Serialize(F(0xa8), 12);
        s->Serialize(F(0xb4), 12);
        s->Serialize(F(0xc0), 12);
        s->Serialize(F(0xcc), 8);
        s->Serialize(F(0xd4), 8);
        s->Serialize(F(0xec), 4);
        s->Serialize(F(0xdc), 8);
        s->Serialize(F(0xe4), 8);
        s->Serialize(F(0xf0), 4);
        s->Serialize(F(0xf8), 12);
        s->Serialize(F(0x104), 12);
        s->Serialize(F(0x110), 12);
        s->Serialize(F(0x11c), 12);
        s->Serialize(F(0x128), 8);
        s->Serialize(F(0x140), 16);
        s->Serialize(F(0x130), 8);
        s->Serialize(F(0x150), 16);
        s->Serialize(F(0x178), 12);
        s->Serialize(F(0x184), 4);
        s->Serialize(F(0x1b0), 8);
        s->Serialize(F(0xf4), 4);
        s->Serialize(F(0x160), 8);
        s->Serialize(F(0x170), 4);
        s->Serialize(F(0x168), 8);
        s->Serialize(F(0x174), 4);
        s->Serialize(F(0x18c), 4);
        sub1a4->WriteLengthPrefixed(s, info);
        s->Serialize(F(0x194), 4);
        s->Serialize(F(0x198), 12);
    }
}
}
