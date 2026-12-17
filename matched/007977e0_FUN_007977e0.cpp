// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x3b8];
    int f_3b8;
    int* FUN_007977e0();
};

// FUNCTION: 007977e0
int* S::FUN_007977e0()
{
    return &f_3b8;
}
