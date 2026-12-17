// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_006f7730(int);
};

// FUNCTION: 006f7730
int* S::FUN_006f7730(int i)
{
    return &f_4[i];
}
