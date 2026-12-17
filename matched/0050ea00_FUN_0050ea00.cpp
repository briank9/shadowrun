// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_0050ea00(int);
};

// FUNCTION: 0050ea00
int* S::FUN_0050ea00(int i)
{
    return &f_8[i];
}
