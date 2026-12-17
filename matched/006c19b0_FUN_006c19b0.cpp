// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x40];
    int f_40;
    int* FUN_006c19b0();
};

// FUNCTION: 006c19b0
int* S::FUN_006c19b0()
{
    return &f_40;
}
