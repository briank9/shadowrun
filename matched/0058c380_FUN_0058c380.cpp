// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xac];
    int f_ac;
    int* FUN_0058c380();
};

// FUNCTION: 0058c380
int* S::FUN_0058c380()
{
    return &f_ac;
}
