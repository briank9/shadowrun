// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4c];
    int f_4c;
    int* FUN_005556e0();
};

// FUNCTION: 005556e0
int* S::FUN_005556e0()
{
    return &f_4c;
}
