// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x3dc];
    int f_3dc;
    int* FUN_00952ec0();
};

// FUNCTION: 00952ec0
int* S::FUN_00952ec0()
{
    return &f_3dc;
}
