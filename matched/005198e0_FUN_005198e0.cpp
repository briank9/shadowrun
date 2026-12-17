// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x158];
    int* f_158;
    int* FUN_005198e0(int);
};

// FUNCTION: 005198e0
int* S::FUN_005198e0(int i)
{
    return &f_158[i];
}
