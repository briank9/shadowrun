// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1bc];
    int f_1bc;
    int* FUN_00770a20();
};

// FUNCTION: 00770a20
int* S::FUN_00770a20()
{
    return &f_1bc;
}
