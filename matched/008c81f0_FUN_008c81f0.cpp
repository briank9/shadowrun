// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x10];
    int* f_10;
    int* FUN_008c81f0(int);
};

// FUNCTION: 008c81f0
int* S::FUN_008c81f0(int i)
{
    return &f_10[i];
}
