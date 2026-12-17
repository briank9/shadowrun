// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x10];
    int* f_10;
    int* FUN_006126a0(int);
};

// FUNCTION: 006126a0
int* S::FUN_006126a0(int i)
{
    return &f_10[i];
}
