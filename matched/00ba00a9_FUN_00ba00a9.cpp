// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00ba00a9(int);
};

// FUNCTION: 00ba00a9
int* S::FUN_00ba00a9(int i)
{
    return &f_4[i];
}
