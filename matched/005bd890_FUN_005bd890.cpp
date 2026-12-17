// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x144];
    int f_144;
    int* FUN_005bd890();
};

// FUNCTION: 005bd890
int* S::FUN_005bd890()
{
    return &f_144;
}
