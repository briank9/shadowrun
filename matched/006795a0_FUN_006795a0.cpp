// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x68];
    int f_68;
    int* FUN_006795a0();
};

// FUNCTION: 006795a0
int* S::FUN_006795a0()
{
    return &f_68;
}
