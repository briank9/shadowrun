// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00854230(int);
};

// FUNCTION: 00854230
int* S::FUN_00854230(int i)
{
    return &f_4[i];
}
