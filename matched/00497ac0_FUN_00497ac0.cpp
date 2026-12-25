// STATUS: MATCH (automatch: template getteradd)
// DOES: [Files] Returns the bits 0x3fff of the first 32-bit value of the object.
struct S {
    int f_0;
    int FUN_00497ac0();
};

// FUNCTION: 00497ac0
int S::FUN_00497ac0()
{
    return f_0 & 0x3fff;
}
