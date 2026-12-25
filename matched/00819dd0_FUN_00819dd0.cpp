// STATUS: MATCH (gen: bool B05)
// DOES: [AI] Returns whether the first 32-bit value of the object equals 6.
// FUN_00819dd0 (13 bytes), see tools/match/gen_bool.py
struct S {
    volatile int f;                          // +0x0
    bool FUN_00819dd0();
};

// FUNCTION: 00819dd0
bool S::FUN_00819dd0()
{
    return f == 6;
}
