// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xb8];
    int f_b8;
    int* FUN_007c2d90();
};

// FUNCTION: 007c2d90
int* S::FUN_007c2d90()
{
    return &f_b8;
}
