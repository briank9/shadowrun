// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_0072a530(int);
};

// FUNCTION: 0072a530
int* S::FUN_0072a530(int i)
{
    return &f_8[i];
}
