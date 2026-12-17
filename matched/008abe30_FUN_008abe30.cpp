// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_008abe30(int);
};

// FUNCTION: 008abe30
int* S::FUN_008abe30(int i)
{
    return &f_4[i];
}
