// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xd4];
    int f_d4;
    int* FUN_0063cd90();
};

// FUNCTION: 0063cd90
int* S::FUN_0063cd90()
{
    return &f_d4;
}
