// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x44c];
    int f_44c;
    int* FUN_0093f330();
};

// FUNCTION: 0093f330
int* S::FUN_0093f330()
{
    return &f_44c;
}
