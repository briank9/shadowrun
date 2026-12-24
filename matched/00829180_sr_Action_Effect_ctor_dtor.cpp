// STATUS: MATCH
// DOES: [Effects] Creates the mission script action for effects with its standard values.
// NAME: sr::Action_Effect::Action_Effect
struct Range;
extern Range g_01277b08;
struct Range {
    int a, b;
    Range() : a(0), b(0) {}
};

struct Buf60 {                 // dtor 0x4021d0
    void* p;
    Buf60() : p(0) {}
    ~Buf60();
};
struct Str64 {                 // ctor 0x586510, no dtor
    char d[0x30];  // 0x64..0x94
    Str64();
};

namespace gaia {
struct Action {
    Action(int a);             // 0x5b21e0
    virtual ~Action();         // 0x5b2260
    char pad_4[0x58 - 4];
};
}
namespace sr {
struct Action_Effect : gaia::Action {
    Action_Effect(int a);
    virtual ~Action_Effect();
    Range range;      // +0x58
    Buf60 buf;        // +0x60
    Str64 str;        // +0x64
    void* p94;        // +0x94
    char b98;
    bool b99;
    char pad_9a[6];
    int a0;           // +0xa0
};
}
// FUNCTION: 00829180
sr::Action_Effect::Action_Effect(int a) : gaia::Action(a), p94(0), a0(0)
{
    range = g_01277b08;
    b99 = false;
}
