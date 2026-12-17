// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x2c];
    int f_2c;
    int* Havok_FUN_00ad9a40();
};

// FUNCTION: 00ad9a40
int* S::Havok_FUN_00ad9a40()
{
    return &f_2c;
}
