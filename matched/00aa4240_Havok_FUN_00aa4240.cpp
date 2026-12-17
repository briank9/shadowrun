// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xa0];
    int f_a0;
    int* Havok_FUN_00aa4240();
};

// FUNCTION: 00aa4240
int* S::Havok_FUN_00aa4240()
{
    return &f_a0;
}
