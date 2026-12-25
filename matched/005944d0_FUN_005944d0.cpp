// STATUS: MATCH (gen: bool B04)
// DOES: [Core] Returns whether the counter at offset 0x380 is above zero.
// FUN_005944d0 (12 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0x380];
    int f;                                   // +0x380
    bool FUN_005944d0();
};

// FUNCTION: 005944d0
bool S::FUN_005944d0()
{
    return f > 0;
}
