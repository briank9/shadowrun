// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1fc];
    int f_1fc;
    int* FUN_0069b7f0();
};

// FUNCTION: 0069b7f0
int* S::FUN_0069b7f0()
{
    return &f_1fc;
}
