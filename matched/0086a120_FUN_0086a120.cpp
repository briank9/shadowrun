// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_0086a120(int);
};

// FUNCTION: 0086a120
int* S::FUN_0086a120(int i)
{
    return &f_4[i];
}
