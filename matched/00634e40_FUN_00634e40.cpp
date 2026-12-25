// STATUS: MATCH (gen: bool B03)
// DOES: [Core] Returns whether the 32-bit value at offset 4 of the object is less than 4.
// FUN_00634e40 (19 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0x4];
    unsigned f;                              // +0x4
    int H() { if (f >= 4) return 1; return 0; }
    bool FUN_00634e40();
};

// FUNCTION: 00634e40
bool S::FUN_00634e40()
{
    return !(char)H();
}
