// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x46c];
    int f_46c;
    int* FUN_0090bb30();
};

// FUNCTION: 0090bb30
int* S::FUN_0090bb30()
{
    return &f_46c;
}
