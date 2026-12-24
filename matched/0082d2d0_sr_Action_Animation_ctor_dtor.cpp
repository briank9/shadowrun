// STATUS: MATCH
// DOES: [Animation] Creates the mission script action for animations with its standard values.
// NAME: sr::Action_Animation::Action_Animation
struct Range {
    int a, b;
    Range() : a(0), b(0) {}
};
struct Str68 {                 // ctor 0x586510, no dtor
    char d[0x2c];
    Str68();
};

namespace gaia {
struct Action {
    Action(int a);             // 0x5b21e0
    virtual ~Action();         // 0x5b2260
    char pad_4[0x58 - 4];
};
}
namespace sr {
struct Action_Animation : gaia::Action {
    Action_Animation(int a);
    virtual ~Action_Animation();
    int f58;          // +0x58
    int f5c;          // +0x5c
    Range range;      // +0x60
    Str68 str;        // +0x68
    float f94;        // +0x94
    float f98;
    bool b9c, b9d, b9e, b9f, ba0;
    char pad_a1[3];
    int a4;           // +0xa4
};
}
// FUNCTION: 0082d2d0
sr::Action_Animation::Action_Animation(int a) : gaia::Action(a)
{
    b9d = true;
    b9e = true;
    b9f = true;
    ba0 = true;
    f5c = 1;
    f58 = 0;
    f94 = -1.0f;
    f98 = -1.0f;
    b9c = false;
    a4 = 10;
}
