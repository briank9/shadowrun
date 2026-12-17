// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_00491cc0(int);
};

// FUNCTION: 00491cc0
int* S::FUN_00491cc0(int i)
{
    return &f_8[i];
}
