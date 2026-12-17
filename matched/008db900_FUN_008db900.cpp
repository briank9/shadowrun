// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_008db900(int);
};

// FUNCTION: 008db900
int* S::FUN_008db900(int i)
{
    return &f_8[i];
}
