// STATUS: MATCH
// DOES: [HUD] Creates the mission script action for the HUD with its standard values.
// NAME: sr::Action_HUD::Action_HUD
// sr::Action_HUD ctor: gaia::Action base, five string members (ctor 0x586510 / dtor 0x5865e0), three zeroed words.
struct Str {                   // ctor 0x586510, dtor 0x5865e0
    char d[0x2c];
    Str();
    ~Str();
};

namespace gaia {
struct Action {
    Action(int a);             // 0x5b21e0
    virtual ~Action();         // 0x5b2260
    char pad_4[0x54];
    int f58;                   // +0x58
    int f5c;                   // +0x5c
    char pad_60[0x24];
};
}
namespace sr {
struct Action_HUD : gaia::Action {
    Action_HUD(int a);
    virtual ~Action_HUD();
    Str s84, sb0, sdc, s108, s134;
    int f160;
    int f164, f168, f16c;
};
}
// FUNCTION: 00827390
sr::Action_HUD::Action_HUD(int a) : gaia::Action(a), f164(0), f168(0), f16c(0)
{
    f5c = 0;
    f58 = 1;
}
