// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x8c];
    int f_8c;
    int* FUN_00585bf0();
};

// FUNCTION: 00585bf0
int* S::FUN_00585bf0()
{
    return &f_8c;
}
