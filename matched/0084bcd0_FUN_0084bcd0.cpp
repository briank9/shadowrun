// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x24c];
    int f_24c;
    int* FUN_0084bcd0();
};

// FUNCTION: 0084bcd0
int* S::FUN_0084bcd0()
{
    return &f_24c;
}
