// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x48];
    int f_48;
    int* FUN_00831ea0();
};

// FUNCTION: 00831ea0
int* S::FUN_00831ea0()
{
    return &f_48;
}
