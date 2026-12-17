// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xe0];
    int f_e0;
    int* FUN_005bd850();
};

// FUNCTION: 005bd850
int* S::FUN_005bd850()
{
    return &f_e0;
}
