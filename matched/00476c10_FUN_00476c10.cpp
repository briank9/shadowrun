// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_00476c10(int);
};

// FUNCTION: 00476c10
int* S::FUN_00476c10(int i)
{
    return &f_8[i];
}
