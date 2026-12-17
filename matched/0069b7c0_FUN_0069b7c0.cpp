// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x170];
    int f_170;
    int* FUN_0069b7c0();
};

// FUNCTION: 0069b7c0
int* S::FUN_0069b7c0()
{
    return &f_170;
}
