// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x54];
    int f_54;
    int* FUN_005e9ec0();
};

// FUNCTION: 005e9ec0
int* S::FUN_005e9ec0()
{
    return &f_54;
}
