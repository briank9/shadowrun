// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x28];
    int f_28;
    int* FUN_007f6ea0();
};

// FUNCTION: 007f6ea0
int* S::FUN_007f6ea0()
{
    return &f_28;
}
