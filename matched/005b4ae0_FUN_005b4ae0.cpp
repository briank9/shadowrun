// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_005b4ae0(int);
};

// FUNCTION: 005b4ae0
int* S::FUN_005b4ae0(int i)
{
    return &f_4[i];
}
