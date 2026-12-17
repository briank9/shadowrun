// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x10];
    int* f_10;
    int* FUN_004fcba0(int);
};

// FUNCTION: 004fcba0
int* S::FUN_004fcba0(int i)
{
    return &f_10[i];
}
