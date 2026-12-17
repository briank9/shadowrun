// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_005f5ee0();
};

// FUNCTION: 005f5ee0
int* S::FUN_005f5ee0()
{
    return &f_4;
}
