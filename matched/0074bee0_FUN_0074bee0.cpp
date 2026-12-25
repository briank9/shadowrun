// STATUS: MATCH (gen: bool B05)
// DOES: [Core] Returns whether the 32-bit value at offset 0x238 of the object is at least 2.
// FUN_0074bee0 (17 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0x238];
    volatile int f;                          // +0x238
    bool FUN_0074bee0();
};

// FUNCTION: 0074bee0
bool S::FUN_0074bee0()
{
    return f >= 2;
}
