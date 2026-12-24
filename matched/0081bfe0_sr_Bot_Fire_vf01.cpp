// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Loads the settings of the bot behaviour "shoot", with a set of shooting settings for each situation.
// NAME: sr::Bot_Fire::Load
#define _SECURE_SCL 0
#include <vector>
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual Stream& Read(void* p, int n);   // slot 6 (+0x18)
};
struct Ver { int a, b, c; int ver; };
struct Finder { int d; int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_019595e8;
struct Elem {
    int d[7];
    void Read_SixDwordFields(Stream* s);
};
namespace gaia {
struct State {
    void vf01(Stream* s, int idx, Ver* v);     // 0x5b8050
    char pad_0[0x40];
};
}
namespace sr {
struct Bot_Fire : gaia::State {
    char pad_40[0x2c];
    std::vector<Elem> elems;   // +0x6c
    char pad_7c[0x8];
    int f84, f88, f8c, f90;
    int f94[2];
    void vf01(Stream* s, unsigned* id, Ver* v);
};

// FUNCTION: 0081bfe0
void Bot_Fire::vf01(Stream* s, unsigned* id, Ver* v) {
    {
        Finder f;
        gaia::State::vf01(s, f.Table_FindIndexBinary(id, DAT_019595e8), v);
    }
    if (v->ver <= 0) {
        unsigned n;
        if ((*id & 0xfff00000) < 0x200000) {
            s->Read(&n, 4);
            s->Read(&n, 4);
        }
        s->Read(&f84, 4);
        s->Read(&f88, 4);
        s->Read(&f8c, 4);
        s->Read(&f90, 4);
        s->Read(f94, 8);
        s->Read(&n, 4);
        for (unsigned i = 0; i < n; i++)
            elems[i].Read_SixDwordFields(s);
    }
}
}
