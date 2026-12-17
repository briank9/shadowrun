// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x60];
    int f_60;
    int* FUN_00598030();
};

// FUNCTION: 00598030
int* S::FUN_00598030()
{
    return &f_60;
}
