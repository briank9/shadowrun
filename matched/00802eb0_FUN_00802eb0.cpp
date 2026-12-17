// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00802eb0(int);
};

// FUNCTION: 00802eb0
int* S::FUN_00802eb0(int i)
{
    return &f_4[i];
}
