// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00601d90(int);
};

// FUNCTION: 00601d90
int* S::FUN_00601d90(int i)
{
    return &f_4[i];
}
