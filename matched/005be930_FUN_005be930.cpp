// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x28];
    int f_28;
    int* FUN_005be930();
};

// FUNCTION: 005be930
int* S::FUN_005be930()
{
    return &f_28;
}
