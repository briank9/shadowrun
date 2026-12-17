// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x19c];
    int f_19c;
    int* FUN_005c63f0();
};

// FUNCTION: 005c63f0
int* S::FUN_005c63f0()
{
    return &f_19c;
}
