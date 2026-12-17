// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x40];
    int f_40;
    int* Havok_FUN_00ad37d0();
};

// FUNCTION: 00ad37d0
int* S::Havok_FUN_00ad37d0()
{
    return &f_40;
}
