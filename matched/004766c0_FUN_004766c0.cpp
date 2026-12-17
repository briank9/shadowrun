// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x10];
    int* f_10;
    int* FUN_004766c0(int);
};

// FUNCTION: 004766c0
int* S::FUN_004766c0(int i)
{
    return &f_10[i];
}
