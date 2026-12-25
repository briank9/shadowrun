// STATUS: MATCH (from twin 00634e40)
// DOES: [Core] Returns whether the 32-bit value at offset 0x2d0 of the object is less than 4.
// FUN_00413ed0 (19 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0x2d0];
    unsigned f;                              // +0x4
    int H() { if (f >= 4) return 1; return 0; }
    bool FUN_00413ed0();
};

// FUNCTION: 00413ed0
bool S::FUN_00413ed0()
{
    return !(char)H();
}
