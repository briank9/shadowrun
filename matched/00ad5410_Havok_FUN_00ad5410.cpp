// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x40];
    int f_40;
    int* Havok_FUN_00ad5410();
};

// FUNCTION: 00ad5410
int* S::Havok_FUN_00ad5410()
{
    return &f_40;
}
