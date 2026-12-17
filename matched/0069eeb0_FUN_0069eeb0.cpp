// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0xd4];
    int f_d4;
    int* FUN_0069eeb0();
};

// FUNCTION: 0069eeb0
int* S::FUN_0069eeb0()
{
    return &f_d4;
}
