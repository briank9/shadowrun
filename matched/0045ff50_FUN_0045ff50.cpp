// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_0045ff50(int);
};

// FUNCTION: 0045ff50
int* S::FUN_0045ff50(int i)
{
    return &f_4[i];
}
