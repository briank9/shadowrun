// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_006fd990(int);
};

// FUNCTION: 006fd990
int* S::FUN_006fd990(int i)
{
    return &f_8[i];
}
