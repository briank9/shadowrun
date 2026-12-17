// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_00578940(int);
};

// FUNCTION: 00578940
int* S::FUN_00578940(int i)
{
    return &f_8[i];
}
