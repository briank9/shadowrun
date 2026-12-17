// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_006b21d0(int);
};

// FUNCTION: 006b21d0
int* S::FUN_006b21d0(int i)
{
    return &f_8[i];
}
