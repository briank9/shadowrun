// STATUS: MATCH (automatch: template getteradd)
// DOES: [Data] Returns the bits 0xfff of the first 32-bit value of the object.
struct S {
    int f_0;
    int FUN_0046d9b0();
};

// FUNCTION: 0046d9b0
int S::FUN_0046d9b0()
{
    return f_0 & 0xfff;
}
