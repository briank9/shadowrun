// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x254];
    int f_254;
    int* FUN_006a0620();
};

// FUNCTION: 006a0620
int* S::FUN_006a0620()
{
    return &f_254;
}
