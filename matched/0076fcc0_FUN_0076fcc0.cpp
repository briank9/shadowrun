// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4c];
    int f_4c;
    int* FUN_0076fcc0();
};

// FUNCTION: 0076fcc0
int* S::FUN_0076fcc0()
{
    return &f_4c;
}
