// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x2c];
    int f_2c;
    int* FUN_004e61d0();
};

// FUNCTION: 004e61d0
int* S::FUN_004e61d0()
{
    return &f_2c;
}
