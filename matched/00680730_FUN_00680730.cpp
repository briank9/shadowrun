// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xd0];
    int f_d0;
    int* FUN_00680730();
};

// FUNCTION: 00680730
int* S::FUN_00680730()
{
    return &f_d0;
}
