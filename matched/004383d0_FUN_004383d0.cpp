// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_004383d0(int);
};

// FUNCTION: 004383d0
int* S::FUN_004383d0(int i)
{
    return &f_4[i];
}
