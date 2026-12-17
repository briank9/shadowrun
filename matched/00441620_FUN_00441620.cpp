// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x28];
    int f_28;
    int* FUN_00441620();
};

// FUNCTION: 00441620
int* S::FUN_00441620()
{
    return &f_28;
}
