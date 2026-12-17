// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x2dc];
    int f_2dc;
    int* FUN_0068c9b0();
};

// FUNCTION: 0068c9b0
int* S::FUN_0068c9b0()
{
    return &f_2dc;
}
