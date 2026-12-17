// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x7c];
    int f_7c;
    int* FUN_00738cf0();
};

// FUNCTION: 00738cf0
int* S::FUN_00738cf0()
{
    return &f_7c;
}
