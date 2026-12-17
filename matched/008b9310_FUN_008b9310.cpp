// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_008b9310(int);
};

// FUNCTION: 008b9310
int* S::FUN_008b9310(int i)
{
    return &f_8[i];
}
