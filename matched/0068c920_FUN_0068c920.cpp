// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x16c];
    int f_16c;
    int* FUN_0068c920();
};

// FUNCTION: 0068c920
int* S::FUN_0068c920()
{
    return &f_16c;
}
