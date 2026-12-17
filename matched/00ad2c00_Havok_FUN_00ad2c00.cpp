// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x30];
    int f_30;
    int* Havok_FUN_00ad2c00();
};

// FUNCTION: 00ad2c00
int* S::Havok_FUN_00ad2c00()
{
    return &f_30;
}
