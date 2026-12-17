// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x4];
    int* f_4;
    int* FUN_00b820f2(int);
};

// FUNCTION: 00b820f2
int* S::FUN_00b820f2(int i)
{
    return &f_4[i];
}
