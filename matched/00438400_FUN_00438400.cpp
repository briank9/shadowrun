// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00438400(int);
};

// FUNCTION: 00438400
int* S::FUN_00438400(int i)
{
    return &f_4[i];
}
