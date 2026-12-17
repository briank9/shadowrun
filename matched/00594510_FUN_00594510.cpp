// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_00594510();
};

// FUNCTION: 00594510
int* S::FUN_00594510()
{
    return &f_4;
}
