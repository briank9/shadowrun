// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x0c of the object without its low 1 bits plus the argument.
// NAME: Havok_Get_Computed_00b25b10
struct S {
    char pad_0[0xc];
    int f_c;
    int Havok_FUN_00b25b10(int a);
};

// FUNCTION: 00b25b10
int S::Havok_FUN_00b25b10(int a)
{
    return (f_c & -2) + a;
}
