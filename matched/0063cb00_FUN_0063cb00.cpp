// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x78];
    int f_78;
    int* FUN_0063cb00();
};

// FUNCTION: 0063cb00
int* S::FUN_0063cb00()
{
    return &f_78;
}
