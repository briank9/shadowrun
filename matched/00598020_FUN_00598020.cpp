// STATUS: MATCH (gen: bool B05)
// DOES: [Core] Returns whether the first 32-bit value of the object is not zero.
// FUN_00598020 (12 bytes), see tools/match/gen_bool.py
struct S {
    volatile int f;                          // +0x0
    bool FUN_00598020();
};

// FUNCTION: 00598020
bool S::FUN_00598020()
{
    return f != 0;
}
