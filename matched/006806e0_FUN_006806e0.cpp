// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xd4];
    int f_d4;
    int* FUN_006806e0();
};

// FUNCTION: 006806e0
int* S::FUN_006806e0()
{
    return &f_d4;
}
