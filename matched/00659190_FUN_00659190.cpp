// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1768];
    int f_1768;
    int* FUN_00659190();
};

// FUNCTION: 00659190
int* S::FUN_00659190()
{
    return &f_1768;
}
