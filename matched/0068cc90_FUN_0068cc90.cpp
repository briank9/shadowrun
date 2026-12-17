// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xafc];
    int f_afc;
    int* FUN_0068cc90();
};

// FUNCTION: 0068cc90
int* S::FUN_0068cc90()
{
    return &f_afc;
}
