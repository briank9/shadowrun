// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xf88];
    int f_f88;
    int* FUN_0068cdd0();
};

// FUNCTION: 0068cdd0
int* S::FUN_0068cdd0()
{
    return &f_f88;
}
