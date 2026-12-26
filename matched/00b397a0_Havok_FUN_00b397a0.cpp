// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x0c of the object minus the value at +0x10 plus 55.
// NAME: Havok_Get_Computed_00b397a0
struct S {
    char pad_0[0xc];
    int f_c;
    int f_10;
    int Havok_FUN_00b397a0() const;
};

// FUNCTION: 00b397a0
int S::Havok_FUN_00b397a0() const
{
    return f_c - f_10 + 0x37;
}
