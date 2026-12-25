// STATUS: MATCH (gen: bool B03)
// DOES: [Core] Returns whether the 32-bit value at offset 0x1c of the object is less than 4.
// FUN_004281c0 (19 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0x1c];
    unsigned f;                              // +0x1c
    int H() { if (f >= 4) return 1; return 0; }
    bool FUN_004281c0();
};

// FUNCTION: 004281c0
bool S::FUN_004281c0()
{
    return !(char)H();
}
