// STATUS: MATCH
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
