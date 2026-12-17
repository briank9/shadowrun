// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xd8];
    int f_d8;
    int* FUN_008d8440();
};

// FUNCTION: 008d8440
int* S::FUN_008d8440()
{
    return &f_d8;
}
