// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_00727a70(int);
};

// FUNCTION: 00727a70
int* S::FUN_00727a70(int i)
{
    return &f_8[i];
}
