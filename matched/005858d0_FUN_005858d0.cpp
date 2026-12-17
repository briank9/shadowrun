// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x11c];
    int f_11c;
    int* FUN_005858d0();
};

// FUNCTION: 005858d0
int* S::FUN_005858d0()
{
    return &f_11c;
}
