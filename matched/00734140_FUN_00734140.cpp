// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00734140(int);
};

// FUNCTION: 00734140
int* S::FUN_00734140(int i)
{
    return &f_4[i];
}
