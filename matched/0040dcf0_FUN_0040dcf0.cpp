// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x5c];
    int f_5c;
    int* FUN_0040dcf0();
};

// FUNCTION: 0040dcf0
int* S::FUN_0040dcf0()
{
    return &f_5c;
}
