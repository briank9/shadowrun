// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00b98e87(int);
};

// FUNCTION: 00b98e87
int* S::FUN_00b98e87(int i)
{
    return &f_4[i];
}
