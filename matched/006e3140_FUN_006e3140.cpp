// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_006e3140(int);
};

// FUNCTION: 006e3140
int* S::FUN_006e3140(int i)
{
    return &f_8[i];
}
