// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_008023e0();
};

// FUNCTION: 008023e0
int* S::FUN_008023e0()
{
    return &f_4;
}
