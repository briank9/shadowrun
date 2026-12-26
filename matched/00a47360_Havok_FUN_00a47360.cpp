// STATUS: MATCH
// DOES: [Animation] Returns the bits that the value at +0x00 of the object and the argument have in common.
// NAME: Havok_Get_Computed_00a47360
struct S {
    int f_0;
    int Havok_FUN_00a47360(int m);
};

// FUNCTION: 00a47360
int S::Havok_FUN_00a47360(int m)
{
    return f_0 & m;
}
