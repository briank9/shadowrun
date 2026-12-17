// STATUS: MATCH (automatch: template stores)
struct S {
    int f_0;
    int f_4;
    int f_8;
    S* Havok_FUN_00abcd20();
};

// FUNCTION: 00abcd20
S* S::Havok_FUN_00abcd20()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0x80000000;
    return this;
}
