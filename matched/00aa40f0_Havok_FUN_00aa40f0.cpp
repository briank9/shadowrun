// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x3c];
    int f_3c;
    int* Havok_FUN_00aa40f0();
};

// FUNCTION: 00aa40f0
int* S::Havok_FUN_00aa40f0()
{
    return &f_3c;
}
