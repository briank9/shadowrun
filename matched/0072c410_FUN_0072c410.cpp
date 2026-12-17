// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xb34];
    int f_b34;
    int* FUN_0072c410();
};

// FUNCTION: 0072c410
int* S::FUN_0072c410()
{
    return &f_b34;
}
