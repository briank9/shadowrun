// STATUS: MATCH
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
    if (!StrEq(name, "s05")) { *out = 5; return 0; }
    if (!StrEq(name, "s06")) { *out = 6; return 0; }
    if (!StrEq(name, "s07")) { *out = 7; return 0; }
    if (!StrEq(name, "s08")) { *out = 8; return 0; }
    if (!StrEq(name, "s09")) { *out = 9; return 0; }
    if (!StrEq(name, "s0a")) { *out = 0xa; return 0; }
    if (!StrEq(name, "s0b")) { *out = 0xb; return 0; }
    if (!StrEq(name, "s0c")) { *out = 0xc; return 0; }
    if (!StrEq(name, "s0d")) { *out = 0xd; return 0; }
    if (!StrEq(name, "s0e")) { *out = 0xe; return 0; }
    if (!StrEq(name, "s0f")) { *out = 0xf; return 0; }
    if (!StrEq(name, "s10")) { *out = 0x10; return 0; }
    if (!StrEq(name, "s11")) { *out = 0x11; return 0; }
    if (!StrEq(name, "s12")) { *out = 0x12; return 0; }
    if (!StrEq(name, "s13")) { *out = 0x13; return 0; }
    if (!StrEq(name, "s14")) { *out = 0x14; return 0; }
    if (!StrEq(name, "s15")) { *out = 0x15; return 0; }
    if (!StrEq(name, "s16")) { *out = 0x16; return 0; }
    if (!StrEq(name, "s17")) { *out = 0x17; return 0; }
    if (!StrEq(name, "s18")) { *out = 0x18; return 0; }
    if (!StrEq(name, "s19")) { *out = 0x19; return 0; }
    if (!StrEq(name, "s1a")) { *out = 0x1a; return 0; }
    if (!StrEq(name, "s1b")) { *out = 0x1b; return 0; }
    if (!StrEq(name, "s1c")) { *out = 0x1c; return 0; }
    return DifficultyBase::vf0F(name, out);
}
}
