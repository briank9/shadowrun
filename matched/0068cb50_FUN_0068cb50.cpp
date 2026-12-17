// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x60];
    int f_60;
    int* FUN_0068cb50();
};

// FUNCTION: 0068cb50
int* S::FUN_0068cb50()
{
    return &f_60;
}
