// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x40];
    int f_40;
    int* FUN_00663260();
};

// FUNCTION: 00663260
int* S::FUN_00663260()
{
    return &f_40;
}
