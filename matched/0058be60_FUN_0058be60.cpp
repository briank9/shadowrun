// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_0058be60(int);
};

// FUNCTION: 0058be60
int* S::FUN_0058be60(int i)
{
    return &f_4[i];
}
