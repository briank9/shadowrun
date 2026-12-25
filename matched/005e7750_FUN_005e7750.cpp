// STATUS: MATCH (gen: bool B04)
// DOES: [AI] Returns whether the 16-bit value at offset 4 of the object is zero.
// FUN_005e7750 (10 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0x4];
    short f;                                 // +0x4
    bool FUN_005e7750();
};

// FUNCTION: 005e7750
bool S::FUN_005e7750()
{
    return f == 0;
}
