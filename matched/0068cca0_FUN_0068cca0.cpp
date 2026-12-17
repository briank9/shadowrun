// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x68];
    int f_68;
    int* FUN_0068cca0();
};

// FUNCTION: 0068cca0
int* S::FUN_0068cca0()
{
    return &f_68;
}
