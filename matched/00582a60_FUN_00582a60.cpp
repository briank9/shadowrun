// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00582a60(int);
};

// FUNCTION: 00582a60
int* S::FUN_00582a60(int i)
{
    return &f_4[i];
}
