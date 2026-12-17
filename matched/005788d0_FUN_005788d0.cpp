// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_005788d0(int);
};

// FUNCTION: 005788d0
int* S::FUN_005788d0(int i)
{
    return &f_8[i];
}
