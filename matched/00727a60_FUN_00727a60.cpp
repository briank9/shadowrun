// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_00727a60(int);
};

// FUNCTION: 00727a60
int* S::FUN_00727a60(int i)
{
    return &f_8[i];
}
