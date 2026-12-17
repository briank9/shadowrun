// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1c8];
    int f_1c8;
    int* FUN_0063cc40();
};

// FUNCTION: 0063cc40
int* S::FUN_0063cc40()
{
    return &f_1c8;
}
