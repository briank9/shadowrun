// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xc8];
    int f_c8;
    int* FUN_0063cad0();
};

// FUNCTION: 0063cad0
int* S::FUN_0063cad0()
{
    return &f_c8;
}
