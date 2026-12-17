// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x40];
    int* f_40;
    int* FUN_004e6250(int);
};

// FUNCTION: 004e6250
int* S::FUN_004e6250(int i)
{
    return &f_40[i];
}
