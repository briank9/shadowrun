// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xa8];
    int f_a8;
    int* FUN_006805f0();
};

// FUNCTION: 006805f0
int* S::FUN_006805f0()
{
    return &f_a8;
}
