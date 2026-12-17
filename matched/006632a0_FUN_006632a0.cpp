// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x2320];
    int f_2320;
    int* FUN_006632a0();
};

// FUNCTION: 006632a0
int* S::FUN_006632a0()
{
    return &f_2320;
}
