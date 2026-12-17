// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00b7f3b1(int);
};

// FUNCTION: 00b7f3b1
int* S::FUN_00b7f3b1(int i)
{
    return &f_4[i];
}
