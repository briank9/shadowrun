// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_0091d740(int);
};

// FUNCTION: 0091d740
int* S::FUN_0091d740(int i)
{
    return &f_4[i];
}
