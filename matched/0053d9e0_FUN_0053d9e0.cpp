// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_0053d9e0(int);
};

// FUNCTION: 0053d9e0
int* S::FUN_0053d9e0(int i)
{
    return &f_8[i];
}
