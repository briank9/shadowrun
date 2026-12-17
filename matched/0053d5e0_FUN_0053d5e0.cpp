// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1b0];
    int f_1b0;
    int* FUN_0053d5e0();
};

// FUNCTION: 0053d5e0
int* S::FUN_0053d5e0()
{
    return &f_1b0;
}
