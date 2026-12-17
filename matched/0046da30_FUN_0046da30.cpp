// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_0046da30();
};

// FUNCTION: 0046da30
int* S::FUN_0046da30()
{
    return &f_4;
}
