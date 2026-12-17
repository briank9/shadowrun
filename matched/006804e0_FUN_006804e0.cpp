// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x254];
    int f_254;
    int* FUN_006804e0();
};

// FUNCTION: 006804e0
int* S::FUN_006804e0()
{
    return &f_254;
}
