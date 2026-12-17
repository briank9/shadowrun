// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_005be050(int);
};

// FUNCTION: 005be050
int* S::FUN_005be050(int i)
{
    return &f_4[i];
}
