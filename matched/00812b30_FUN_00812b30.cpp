// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x320];
    int f_320;
    int* FUN_00812b30();
};

// FUNCTION: 00812b30
int* S::FUN_00812b30()
{
    return &f_320;
}
