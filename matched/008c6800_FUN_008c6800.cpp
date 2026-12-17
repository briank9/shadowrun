// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_008c6800(int);
};

// FUNCTION: 008c6800
int* S::FUN_008c6800(int i)
{
    return &f_4[i];
}
