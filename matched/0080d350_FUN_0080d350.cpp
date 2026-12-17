// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x3b0];
    int f_3b0;
    int* FUN_0080d350();
};

// FUNCTION: 0080d350
int* S::FUN_0080d350()
{
    return &f_3b0;
}
