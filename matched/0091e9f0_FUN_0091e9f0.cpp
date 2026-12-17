// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_0091e9f0(int);
};

// FUNCTION: 0091e9f0
int* S::FUN_0091e9f0(int i)
{
    return &f_4[i];
}
