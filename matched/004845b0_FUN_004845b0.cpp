// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the bits 0xc000 of the first 32-bit value of the object.
struct S {
    int f_0;
    int FUN_004845b0();
};

// FUNCTION: 004845b0
int S::FUN_004845b0()
{
    return f_0 & 0xc000;
}
