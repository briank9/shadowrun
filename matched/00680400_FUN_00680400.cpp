// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x134];
    int f_134;
    int* FUN_00680400();
};

// FUNCTION: 00680400
int* S::FUN_00680400()
{
    return &f_134;
}
