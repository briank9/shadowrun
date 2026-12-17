// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x358];
    int f_358;
    int* FUN_008fb2a0();
};

// FUNCTION: 008fb2a0
int* S::FUN_008fb2a0()
{
    return &f_358;
}
