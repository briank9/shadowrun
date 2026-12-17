// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_0071dba0(int);
};

// FUNCTION: 0071dba0
int* S::FUN_0071dba0(int i)
{
    return &f_4[i];
}
