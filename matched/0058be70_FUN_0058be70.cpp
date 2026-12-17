// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_0058be70(int);
};

// FUNCTION: 0058be70
int* S::FUN_0058be70(int i)
{
    return &f_4[i];
}
