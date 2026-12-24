// STATUS: MATCH
// DOES: [Bots] Finds a value of the difficulty by its name, such as the chance of a grenade or the damage a player takes.
// NAME: sr::Difficulty::FindValueByName
bool StrEq(const char* a, const char* b);   // 0x429800

namespace sr {
struct DifficultyBase {
    int vf0F(const char* name, int* out);   // 0x5cc7c0
};
struct Difficulty : DifficultyBase {
    int vf0F(const char* name, int* out);
};

// FUNCTION: 008fc970
int Difficulty::vf0F(const char* name, int* out)
{
    if (!StrEq(name, "b")) { *out = 5; return 0; }
    if (!StrEq(name, "f")) { *out = 6; return 0; }
    if (!StrEq(name, "s")) { *out = 7; return 0; }
    if (!StrEq(name, "m")) { *out = 8; return 0; }
    if (!StrEq(name, "m")) { *out = 9; return 0; }
    if (!StrEq(name, "g")) { *out = 0xa; return 0; }
    if (!StrEq(name, "g")) { *out = 0xb; return 0; }
    if (!StrEq(name, "t")) { *out = 0xc; return 0; }
    if (!StrEq(name, "t")) { *out = 0xd; return 0; }
    if (!StrEq(name, "t")) { *out = 0xe; return 0; }
    if (!StrEq(name, "p")) { *out = 0xf; return 0; }
    if (!StrEq(name, "p")) { *out = 0x10; return 0; }
    if (!StrEq(name, "c")) { *out = 0x11; return 0; }
    if (!StrEq(name, "c")) { *out = 0x12; return 0; }
    if (!StrEq(name, "p")) { *out = 0x13; return 0; }
    if (!StrEq(name, "p")) { *out = 0x14; return 0; }
    if (!StrEq(name, "p")) { *out = 0x15; return 0; }
    if (!StrEq(name, "p")) { *out = 0x16; return 0; }
    if (!StrEq(name, "p")) { *out = 0x17; return 0; }
    if (!StrEq(name, "g")) { *out = 0x18; return 0; }
    if (!StrEq(name, "k")) { *out = 0x19; return 0; }
    if (!StrEq(name, "m")) { *out = 0x1a; return 0; }
    if (!StrEq(name, "p")) { *out = 0x1b; return 0; }
    if (!StrEq(name, "m")) { *out = 0x1c; return 0; }
    return DifficultyBase::vf0F(name, out);
}
}
