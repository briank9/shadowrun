// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xa0];
    int f_a0;
    int* FUN_006378f0();
};

// FUNCTION: 006378f0
int* S::FUN_006378f0()
{
    return &f_a0;
}
