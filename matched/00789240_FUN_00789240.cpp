// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x28];
    int f_28;
    int* FUN_00789240();
};

// FUNCTION: 00789240
int* S::FUN_00789240()
{
    return &f_28;
}
