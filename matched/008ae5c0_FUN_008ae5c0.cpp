// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_008ae5c0(int);
};

// FUNCTION: 008ae5c0
int* S::FUN_008ae5c0(int i)
{
    return &f_4[i];
}
