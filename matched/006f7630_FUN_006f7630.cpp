// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x460];
    int f_460;
    int* FUN_006f7630();
};

// FUNCTION: 006f7630
int* S::FUN_006f7630()
{
    return &f_460;
}
