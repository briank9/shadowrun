// STATUS: MATCH (gen: bool B12)
// FUN_00663590 (19 bytes), see tools/match/gen_bool.py
struct S {
    int a;                                   // +0x0
    int b;                                   // +0x4
    bool FUN_00663590();
};

// FUNCTION: 00663590
bool S::FUN_00663590()
{
    return ((a + 1) & 0x7f) == b;
}
