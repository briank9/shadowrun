// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x37c];
    int f_37c;
    int* FUN_0091f250();
};

// FUNCTION: 0091f250
int* S::FUN_0091f250()
{
    return &f_37c;
}
