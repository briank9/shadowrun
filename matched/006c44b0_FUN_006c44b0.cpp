// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xf8];
    int f_f8;
    int* FUN_006c44b0();
};

// FUNCTION: 006c44b0
int* S::FUN_006c44b0()
{
    return &f_f8;
}
