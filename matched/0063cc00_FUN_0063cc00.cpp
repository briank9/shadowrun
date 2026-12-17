// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xe4];
    int f_e4;
    int* FUN_0063cc00();
};

// FUNCTION: 0063cc00
int* S::FUN_0063cc00()
{
    return &f_e4;
}
