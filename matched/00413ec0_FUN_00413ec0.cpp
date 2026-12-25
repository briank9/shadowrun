// STATUS: MATCH (gen: bool B03)
// DOES: [Core] Returns whether the 32-bit value at offset 0xc of the object is less than 3.
// FUN_00413ec0 (15 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0xc];
    unsigned f;                              // +0xc
    int H() { if (f >= 3) return 1; return 0; }
    bool FUN_00413ec0();
};

// FUNCTION: 00413ec0
bool S::FUN_00413ec0()
{
    return (char)H() ? false : true;
}
