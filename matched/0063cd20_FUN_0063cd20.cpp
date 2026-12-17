// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x204];
    int f_204;
    int* FUN_0063cd20();
};

// FUNCTION: 0063cd20
int* S::FUN_0063cd20()
{
    return &f_204;
}
