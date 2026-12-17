// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xd0];
    int f_d0;
    int* FUN_00659200();
};

// FUNCTION: 00659200
int* S::FUN_00659200()
{
    return &f_d0;
}
