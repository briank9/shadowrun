// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xb94];
    int f_b94;
    int* FUN_004d34e0();
};

// FUNCTION: 004d34e0
int* S::FUN_004d34e0()
{
    return &f_b94;
}
