// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int* FUN_00520f50(int);
};

// FUNCTION: 00520f50
int* S::FUN_00520f50(int i)
{
    return &f_8[i];
}
