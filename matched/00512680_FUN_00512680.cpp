// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_00512680(int);
};

// FUNCTION: 00512680
int* S::FUN_00512680(int i)
{
    return &f_8[i];
}
