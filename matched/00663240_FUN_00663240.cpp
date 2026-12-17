// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x138];
    int f_138;
    int* FUN_00663240();
};

// FUNCTION: 00663240
int* S::FUN_00663240()
{
    return &f_138;
}
