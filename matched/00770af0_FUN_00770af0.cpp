// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x15c];
    int f_15c;
    int* FUN_00770af0();
};

// FUNCTION: 00770af0
int* S::FUN_00770af0()
{
    return &f_15c;
}
