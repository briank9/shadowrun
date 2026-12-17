// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_0059df50(int);
};

// FUNCTION: 0059df50
int* S::FUN_0059df50(int i)
{
    return &f_4[i];
}
