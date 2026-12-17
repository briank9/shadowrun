// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_005b8220();
};

// FUNCTION: 005b8220
int* S::FUN_005b8220()
{
    return &f_4;
}
