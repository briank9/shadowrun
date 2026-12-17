// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x40];
    int f_40;
    int* FUN_004ce140();
};

// FUNCTION: 004ce140
int* S::FUN_004ce140()
{
    return &f_40;
}
