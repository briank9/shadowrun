// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00582a90(int);
};

// FUNCTION: 00582a90
int* S::FUN_00582a90(int i)
{
    return &f_4[i];
}
