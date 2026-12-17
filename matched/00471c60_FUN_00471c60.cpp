// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x2c];
    int f_2c;
    int* FUN_00471c60();
};

// FUNCTION: 00471c60
int* S::FUN_00471c60()
{
    return &f_2c;
}
