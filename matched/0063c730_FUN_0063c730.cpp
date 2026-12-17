// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xa98];
    int f_a98;
    int* FUN_0063c730();
};

// FUNCTION: 0063c730
int* S::FUN_0063c730()
{
    return &f_a98;
}
