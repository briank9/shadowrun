// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x174];
    int* f_174;
    int* FUN_004fc980(int);
};

// FUNCTION: 004fc980
int* S::FUN_004fc980(int i)
{
    return &f_174[i];
}
