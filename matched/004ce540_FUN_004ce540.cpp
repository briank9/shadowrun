// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_004ce540(int);
};

// FUNCTION: 004ce540
int* S::FUN_004ce540(int i)
{
    return &f_8[i];
}
