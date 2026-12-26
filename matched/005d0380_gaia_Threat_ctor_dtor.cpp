// STATUS: MATCH
// DOES: [AI] Creates the note of an AI about a character.
// NAME: gaia::Threat::Threat_FromCharacter
struct RefTarget { char pad[0x4b4]; int refs; };
struct RefHolder {
    RefTarget* p;
    RefHolder() : p(0) {}
    ~RefHolder() { if (p) p->refs--; }
};

struct ClassHandle { int h; ClassHandle(int v); };
struct ViewDirection5f8db0 { char d[0x90]; ViewDirection5f8db0(); };
struct Z2 { int a, b; Z2() : a(0), b(0) {} };
struct Z1 { int a; Z1() : a(0) {} };
struct Flags4 { unsigned v; Flags4() { v &= ~0xfu; } };

namespace gaia {
struct Threat {
    virtual ~Threat();
    char pad_4[0x10];
    Z2 z_14;
    Z1 z_1c;
    char pad_20[0x120];
    ClassHandle h_140;
    ClassHandle h_144;
    char pad_148[0x28];
    ViewDirection5f8db0 t0;
    ViewDirection5f8db0 t1;
    ViewDirection5f8db0 t2;
    ViewDirection5f8db0 t3;
    ViewDirection5f8db0 t4;
    char pad_440[0x30];
    Flags4 f_470;
    char pad_474[0x54];
    RefHolder ref_4c8;

    Threat(int a, int b);
    void Init(int a);
    void CopyFrom(int b);
};

// FUNCTION: 005d0380
Threat::Threat(int a, int b)
    : h_140(0xff), h_144(0xff)
{
    Init(a);
    if (b != 0)
        CopyFrom(b);
}
}
