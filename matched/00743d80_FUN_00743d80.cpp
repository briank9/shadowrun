// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00743d80(int);
};

// FUNCTION: 00743d80
int* S::FUN_00743d80(int i)
{
    return &f_4[i];
}
