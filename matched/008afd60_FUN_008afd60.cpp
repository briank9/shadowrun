// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x170];
    int f_170;
    int* FUN_008afd60();
};

// FUNCTION: 008afd60
int* S::FUN_008afd60()
{
    return &f_170;
}
