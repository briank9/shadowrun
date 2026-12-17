// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x68];
    int f_68;
    int* FUN_00680580();
};

// FUNCTION: 00680580
int* S::FUN_00680580()
{
    return &f_68;
}
