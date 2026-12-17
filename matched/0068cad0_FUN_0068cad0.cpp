// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x68];
    int f_68;
    int* FUN_0068cad0();
};

// FUNCTION: 0068cad0
int* S::FUN_0068cad0()
{
    return &f_68;
}
