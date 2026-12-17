// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x17c];
    int* f_17c;
    int* FUN_004ce340(int);
};

// FUNCTION: 004ce340
int* S::FUN_004ce340(int i)
{
    return &f_17c[i];
}
