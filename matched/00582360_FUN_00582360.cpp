// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_00582360(int);
};

// FUNCTION: 00582360
int* S::FUN_00582360(int i)
{
    return &f_8[i];
}
