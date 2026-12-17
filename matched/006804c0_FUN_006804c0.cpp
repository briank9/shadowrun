// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xd8];
    int f_d8;
    int* FUN_006804c0();
};

// FUNCTION: 006804c0
int* S::FUN_006804c0()
{
    return &f_d8;
}
