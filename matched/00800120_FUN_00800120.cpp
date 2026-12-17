// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x454];
    int f_454;
    int* FUN_00800120();
};

// FUNCTION: 00800120
int* S::FUN_00800120()
{
    return &f_454;
}
