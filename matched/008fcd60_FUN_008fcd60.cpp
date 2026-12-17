// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_008fcd60(int);
};

// FUNCTION: 008fcd60
int* S::FUN_008fcd60(int i)
{
    return &f_4[i];
}
