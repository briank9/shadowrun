// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_0071d180(int);
};

// FUNCTION: 0071d180
int* S::FUN_0071d180(int i)
{
    return &f_8[i];
}
