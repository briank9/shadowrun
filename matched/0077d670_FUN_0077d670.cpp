// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_0077d670(int);
};

// FUNCTION: 0077d670
int* S::FUN_0077d670(int i)
{
    return &f_8[i];
}
