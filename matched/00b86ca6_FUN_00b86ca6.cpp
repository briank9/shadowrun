// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00b86ca6(int);
};

// FUNCTION: 00b86ca6
int* S::FUN_00b86ca6(int i)
{
    return &f_4[i];
}
