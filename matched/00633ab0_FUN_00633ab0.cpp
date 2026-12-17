// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x4];
    int f_4;
    int* FUN_00633ab0();
};

// FUNCTION: 00633ab0
int* S::FUN_00633ab0()
{
    return &f_4;
}
