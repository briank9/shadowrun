// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_005a39a0(int);
};

// FUNCTION: 005a39a0
int* S::FUN_005a39a0(int i)
{
    return &f_4[i];
}
