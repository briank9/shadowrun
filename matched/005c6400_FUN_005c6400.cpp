// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1a0];
    int f_1a0;
    int* FUN_005c6400();
};

// FUNCTION: 005c6400
int* S::FUN_005c6400()
{
    return &f_1a0;
}
