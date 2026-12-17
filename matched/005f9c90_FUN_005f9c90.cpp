// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_005f9c90(int);
};

// FUNCTION: 005f9c90
int* S::FUN_005f9c90(int i)
{
    return &f_4[i];
}
