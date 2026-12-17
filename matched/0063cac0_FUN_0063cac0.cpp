// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x78];
    int f_78;
    int* FUN_0063cac0();
};

// FUNCTION: 0063cac0
int* S::FUN_0063cac0()
{
    return &f_78;
}
