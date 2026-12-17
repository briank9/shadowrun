// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x224];
    int f_224;
    int* FUN_0068c9a0();
};

// FUNCTION: 0068c9a0
int* S::FUN_0068c9a0()
{
    return &f_224;
}
