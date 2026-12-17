// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_008699e0(int);
};

// FUNCTION: 008699e0
int* S::FUN_008699e0(int i)
{
    return &f_4[i];
}
