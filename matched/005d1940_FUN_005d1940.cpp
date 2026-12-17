// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x40];
    int f_40;
    int* FUN_005d1940();
};

// FUNCTION: 005d1940
int* S::FUN_005d1940()
{
    return &f_40;
}
