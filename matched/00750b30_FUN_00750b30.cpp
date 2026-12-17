// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00750b30(int);
};

// FUNCTION: 00750b30
int* S::FUN_00750b30(int i)
{
    return &f_4[i];
}
