// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_0084faf0(int);
};

// FUNCTION: 0084faf0
int* S::FUN_0084faf0(int i)
{
    return &f_4[i];
}
