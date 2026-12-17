// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xc8];
    int f_c8;
    int* FUN_0063ca00();
};

// FUNCTION: 0063ca00
int* S::FUN_0063ca00()
{
    return &f_c8;
}
