// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_0074b9f0();
};

// FUNCTION: 0074b9f0
int* S::FUN_0074b9f0()
{
    return &f_4;
}
