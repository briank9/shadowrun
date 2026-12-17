// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x40];
    int f_40;
    int* FUN_0072c3e0();
};

// FUNCTION: 0072c3e0
int* S::FUN_0072c3e0()
{
    return &f_40;
}
