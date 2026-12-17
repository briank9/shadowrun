// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x128];
    int f_128;
    int* FUN_006592c0();
};

// FUNCTION: 006592c0
int* S::FUN_006592c0()
{
    return &f_128;
}
