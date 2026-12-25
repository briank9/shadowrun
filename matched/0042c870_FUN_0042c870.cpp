// STATUS: MATCH (gen: bool B03)
// DOES: [Core] Returns whether the 32-bit value at offset 0x20 of the object is less than 4.
// FUN_0042c870 (19 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0x20];
    unsigned f;                              // +0x20
    int H() { if (f >= 4) return 1; return 0; }
    bool FUN_0042c870();
};

// FUNCTION: 0042c870
bool S::FUN_0042c870()
{
    return !(char)H();
}
