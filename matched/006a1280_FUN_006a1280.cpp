// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x170];
    int f_170;
    int* FUN_006a1280();
};

// FUNCTION: 006a1280
int* S::FUN_006a1280()
{
    return &f_170;
}
