// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x134 of the object.
struct S {
    char pad_0[0x134];
    int f_134;
    int FUN_00786990();
};

// FUNCTION: 00786990
int S::FUN_00786990()
{
    return f_134;
}
