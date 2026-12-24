// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Saves the settings of the bot behaviour "shoot", with a set of shooting settings for each situation.
// NAME: sr::Bot_Fire::Save
#define _SECURE_SCL 0
#include <vector>
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual Stream& Io(void* p, int n);   // slot 7 (+0x1c)
};
struct Ver { int a, b, c; int ver; };
void Obj_CallVirt1CArg8(Stream* s, void* p);
struct Elem {
    int d[7];
    void Serialize_SixDwordFields(Stream* s);
};
namespace gaia {
struct State {
    void vf02(Stream* s, Ver* v);     // 0x5b80f0
    char pad_0[0x40];
};
}
namespace sr {
struct Bot_Fire : gaia::State {
    char pad_40[0x2c];
    std::vector<Elem> elems;   // +0x6c
    char pad_7c[0x8];
    int f84, f88, f8c, f90;
    int f94;
    void vf02(Stream* s, Ver* v);
};

// FUNCTION: 0081c0e0
void Bot_Fire::vf02(Stream* s, Ver* v) {
    gaia::State::vf02(s, v);
    if (v->ver <= 0) {
        s->Io(&f84, 4);
        s->Io(&f88, 4);
        s->Io(&f8c, 4);
        s->Io(&f90, 4);
        Obj_CallVirt1CArg8(s, &f94);
        unsigned n = elems.size();
        s->Io(&n, 4);
        for (unsigned i = 0; i < n; i++)
            elems[i].Serialize_SixDwordFields(s);
    }
}
}
