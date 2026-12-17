// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x27c];
    int f_27c;
    int* FUN_0063c520();
};

// FUNCTION: 0063c520
int* S::FUN_0063c520()
{
    return &f_27c;
}
