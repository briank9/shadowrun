// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x40];
    int f_40;
    int* FUN_007aac40();
};

// FUNCTION: 007aac40
int* S::FUN_007aac40()
{
    return &f_40;
}
