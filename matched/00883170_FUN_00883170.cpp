// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x90];
    int f_90;
    int* FUN_00883170();
};

// FUNCTION: 00883170
int* S::FUN_00883170()
{
    return &f_90;
}
