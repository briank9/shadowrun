// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_006fbc80(int);
};

// FUNCTION: 006fbc80
int* S::FUN_006fbc80(int i)
{
    return &f_8[i];
}
