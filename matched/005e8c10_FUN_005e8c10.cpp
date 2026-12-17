// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_005e8c10();
};

// FUNCTION: 005e8c10
int* S::FUN_005e8c10()
{
    return &f_4;
}
