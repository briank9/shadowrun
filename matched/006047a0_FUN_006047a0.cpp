// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xd0];
    int f_d0;
    int* FUN_006047a0();
};

// FUNCTION: 006047a0
int* S::FUN_006047a0()
{
    return &f_d0;
}
