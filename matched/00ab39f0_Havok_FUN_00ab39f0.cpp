// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x80];
    int f_80;
    int* Havok_FUN_00ab39f0();
};

// FUNCTION: 00ab39f0
int* S::Havok_FUN_00ab39f0()
{
    return &f_80;
}
