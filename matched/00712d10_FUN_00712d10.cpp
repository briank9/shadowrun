// STATUS: MATCH (automatch: template cmpconst)
// DOES: [Core] Returns whether the 32-bit value at offset 0xc of the object equals 2.
struct S {
    char pad_0[0xc];
    int f_c;
    bool FUN_00712d10();
};

// FUNCTION: 00712d10
bool S::FUN_00712d10()
{
    return f_c == 2;
}
