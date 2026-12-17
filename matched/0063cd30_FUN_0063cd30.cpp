// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xd0];
    int f_d0;
    int* FUN_0063cd30();
};

// FUNCTION: 0063cd30
int* S::FUN_0063cd30()
{
    return &f_d0;
}
