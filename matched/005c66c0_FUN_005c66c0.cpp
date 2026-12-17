// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_005c66c0(int);
};

// FUNCTION: 005c66c0
int* S::FUN_005c66c0(int i)
{
    return &f_4[i];
}
