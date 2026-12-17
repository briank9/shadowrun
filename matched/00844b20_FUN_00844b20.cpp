// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00844b20(int);
};

// FUNCTION: 00844b20
int* S::FUN_00844b20(int i)
{
    return &f_4[i];
}
