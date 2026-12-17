// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4];
    int f_4;
    int* Havok_FUN_00ad2c50();
};

// FUNCTION: 00ad2c50
int* S::Havok_FUN_00ad2c50()
{
    return &f_4;
}
