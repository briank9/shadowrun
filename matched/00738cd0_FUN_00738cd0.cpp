// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x98];
    int f_98;
    int* FUN_00738cd0();
};

// FUNCTION: 00738cd0
int* S::FUN_00738cd0()
{
    return &f_98;
}
