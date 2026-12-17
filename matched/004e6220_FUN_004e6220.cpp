// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x30];
    int f_30;
    int* FUN_004e6220();
};

// FUNCTION: 004e6220
int* S::FUN_004e6220()
{
    return &f_30;
}
