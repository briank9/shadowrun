// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x450];
    int f_450;
    int* FUN_0093f3a0();
};

// FUNCTION: 0093f3a0
int* S::FUN_0093f3a0()
{
    return &f_450;
}
