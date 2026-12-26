// STATUS: MATCH
// DOES: [Physics] Returns the bits that the value at +0x00 of the object and the argument have in common.
// NAME: Havok_Get_Computed_00a7c1c0
struct S {
    int f_0;
    int FUN_00a7c1c0(int m);
};

// FUNCTION: 00a7c1c0
int S::FUN_00a7c1c0(int m)
{
    return f_0 & m;
}
