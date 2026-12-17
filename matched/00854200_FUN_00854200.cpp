// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00854200(int);
};

// FUNCTION: 00854200
int* S::FUN_00854200(int i)
{
    return &f_4[i];
}
