// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x114];
    int f_114;
    int* FUN_0063ca40();
};

// FUNCTION: 0063ca40
int* S::FUN_0063ca40()
{
    return &f_114;
}
