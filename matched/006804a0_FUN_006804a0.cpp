// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1f8];
    int f_1f8;
    int* FUN_006804a0();
};

// FUNCTION: 006804a0
int* S::FUN_006804a0()
{
    return &f_1f8;
}
