// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x130];
    int f_130;
    int* FUN_0061c920();
};

// FUNCTION: 0061c920
int* S::FUN_0061c920()
{
    return &f_130;
}
