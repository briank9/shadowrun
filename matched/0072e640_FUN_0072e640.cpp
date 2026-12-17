// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x10];
    int* f_10;
    int* FUN_0072e640(int);
};

// FUNCTION: 0072e640
int* S::FUN_0072e640(int i)
{
    return &f_10[i];
}
