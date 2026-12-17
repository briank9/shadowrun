// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x10];
    int* f_10;
    int* FUN_00512670(int);
};

// FUNCTION: 00512670
int* S::FUN_00512670(int i)
{
    return &f_10[i];
}
