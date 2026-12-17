// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x2c];
    int f_2c;
    int* FUN_00564cf0();
};

// FUNCTION: 00564cf0
int* S::FUN_00564cf0()
{
    return &f_2c;
}
