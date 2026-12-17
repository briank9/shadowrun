// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x40];
    int f_40;
    int* FUN_004e5430();
};

// FUNCTION: 004e5430
int* S::FUN_004e5430()
{
    return &f_40;
}
