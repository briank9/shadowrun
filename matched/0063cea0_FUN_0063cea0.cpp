// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x170];
    int f_170;
    int* FUN_0063cea0();
};

// FUNCTION: 0063cea0
int* S::FUN_0063cea0()
{
    return &f_170;
}
