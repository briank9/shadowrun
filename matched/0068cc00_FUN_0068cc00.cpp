// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xa8];
    int f_a8;
    int* FUN_0068cc00();
};

// FUNCTION: 0068cc00
int* S::FUN_0068cc00()
{
    return &f_a8;
}
