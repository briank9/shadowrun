// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x174];
    int* f_174;
    int* FUN_006fd100(int);
};

// FUNCTION: 006fd100
int* S::FUN_006fd100(int i)
{
    return &f_174[i];
}
