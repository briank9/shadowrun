// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_004937a0(int);
};

// FUNCTION: 004937a0
int* S::FUN_004937a0(int i)
{
    return &f_8[i];
}
