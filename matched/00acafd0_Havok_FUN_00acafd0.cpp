// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x30];
    int f_30;
    int* Havok_FUN_00acafd0();
};

// FUNCTION: 00acafd0
int* S::Havok_FUN_00acafd0()
{
    return &f_30;
}
