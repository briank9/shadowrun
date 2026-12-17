// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x30];
    int f_30;
    int* Havok_FUN_00a85200();
};

// FUNCTION: 00a85200
int* S::Havok_FUN_00a85200()
{
    return &f_30;
}
