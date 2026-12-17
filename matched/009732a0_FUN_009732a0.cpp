// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x7ac];
    int f_7ac;
    int* FUN_009732a0();
};

// FUNCTION: 009732a0
int* S::FUN_009732a0()
{
    return &f_7ac;
}
