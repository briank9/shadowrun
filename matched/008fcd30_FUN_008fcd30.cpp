// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_008fcd30(int);
};

// FUNCTION: 008fcd30
int* S::FUN_008fcd30(int i)
{
    return &f_4[i];
}
