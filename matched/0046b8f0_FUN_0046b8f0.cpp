// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_0046b8f0();
};

// FUNCTION: 0046b8f0
int* S::FUN_0046b8f0()
{
    return &f_4;
}
