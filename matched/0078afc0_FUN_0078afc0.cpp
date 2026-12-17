// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_0078afc0(int);
};

// FUNCTION: 0078afc0
int* S::FUN_0078afc0(int i)
{
    return &f_4[i];
}
