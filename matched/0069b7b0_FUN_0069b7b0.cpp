// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x128];
    int f_128;
    int* FUN_0069b7b0();
};

// FUNCTION: 0069b7b0
int* S::FUN_0069b7b0()
{
    return &f_128;
}
