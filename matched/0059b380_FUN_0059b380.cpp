// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x16c];
    int f_16c;
    int* FUN_0059b380();
};

// FUNCTION: 0059b380
int* S::FUN_0059b380()
{
    return &f_16c;
}
