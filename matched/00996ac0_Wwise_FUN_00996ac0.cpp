// STATUS: MATCH (automatch: template getteradd)
// DOES: [Audio] Returns the value at +0x08 of the object minus 4.
// NAME: Wwise_Get_Computed_00996ac0
struct S {
    char pad_0[0x8];
    int f_8;
    int Wwise_FUN_00996ac0();
};

// FUNCTION: 00996ac0
int S::Wwise_FUN_00996ac0()
{
    return f_8 - 4;
}
