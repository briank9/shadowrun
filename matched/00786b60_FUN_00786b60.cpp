// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xec];
    int f_ec;
    int* FUN_00786b60();
};

// FUNCTION: 00786b60
int* S::FUN_00786b60()
{
    return &f_ec;
}
