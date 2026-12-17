// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x30];
    int f_30;
    int* FUN_0079d0c0();
};

// FUNCTION: 0079d0c0
int* S::FUN_0079d0c0()
{
    return &f_30;
}
