// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xd4];
    int f_d4;
    int* FUN_00564ca0();
};

// FUNCTION: 00564ca0
int* S::FUN_00564ca0()
{
    return &f_d4;
}
