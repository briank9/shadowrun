// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x1f0];
    int* f_1f0;
    int* FUN_00513610(int);
};

// FUNCTION: 00513610
int* S::FUN_00513610(int i)
{
    return &f_1f0[i];
}
