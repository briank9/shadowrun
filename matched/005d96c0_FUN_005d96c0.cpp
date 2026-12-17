// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x30];
    int f_30;
    int* FUN_005d96c0();
};

// FUNCTION: 005d96c0
int* S::FUN_005d96c0()
{
    return &f_30;
}
