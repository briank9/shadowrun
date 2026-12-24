// STATUS: MATCH
// DOES: [Weapons] Creates the ammunition object of a weapon without rounds.
// NAME: sr::Ammo::Ammo
void __stdcall Obf_Release(int a, int b, int* out) throw();   // 0xbbb56c

struct ObfInner {
    ObfInner();                // 0x862ab0
    int a, b, c;
};
struct Obfuscated {
    int value;                 // +0
    bool encrypted;            // +4
    ObfInner inner;            // +8
    int saved;                 // +0x14
    Obfuscated() { encrypted = true; }
    ~Obfuscated();
    void Seed(unsigned k) throw();    // 0x8634b0
    void Put(const int& v) {
        if (encrypted) Obf_Release(inner.b, inner.c, (int*)v);
        else saved = (~value & v) | (~v & value);
    }
    void Finish() { Put(0); }
};

extern bool g_obfEnabled;

struct Component {
    Component(int a);          // 0x8857d0
    virtual ~Component();
    unsigned short id;         // +4
    char pad_6[0x22];
    char f28;
    char pad_29[3];
};

namespace sr {
struct Ammo : Component {
    Obfuscated f2c;
    Obfuscated f44;
    float f5c;
    int f60;
    int f64;
    Ammo(int a);
    virtual ~Ammo();
};
}

// FUNCTION: 00863510
sr::Ammo::Ammo(int a) : Component(a)
{
    f64 = 0;
    f5c = 0.0f;
    f60 = 3;
    f28 = 0;
    if (g_obfEnabled) {
        unsigned k = id;
        k = k | (k << 16);
        f2c.Seed(k);
        f44.Seed(k);
    }
    f2c.Finish();
    f44.Finish();
}
