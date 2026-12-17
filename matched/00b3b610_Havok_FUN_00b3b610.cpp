// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x2c];
    int f_2c;
    int* Havok_FUN_00b3b610();
};

// FUNCTION: 00b3b610
int* S::Havok_FUN_00b3b610()
{
    return &f_2c;
}
