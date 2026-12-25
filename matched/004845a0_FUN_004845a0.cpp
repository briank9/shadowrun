// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the bits 0xffff0000 of the first 32-bit value of the object.
struct S {
    int f_0;
    int FUN_004845a0();
};

// FUNCTION: 004845a0
int S::FUN_004845a0()
{
    return f_0 & 0xffff0000;
}
