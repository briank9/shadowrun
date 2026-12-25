// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x848 of the object.
struct S {
    char pad_0[0x848];
    int f_848;
    int FUN_007aa910();
};

// FUNCTION: 007aa910
int S::FUN_007aa910()
{
    return f_848;
}
