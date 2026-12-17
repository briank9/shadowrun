// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xd0];
    int f_d0;
    int* FUN_006804b0();
};

// FUNCTION: 006804b0
int* S::FUN_006804b0()
{
    return &f_d0;
}
