// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x108];
    int f_108;
    int* FUN_004538e0();
};

// FUNCTION: 004538e0
int* S::FUN_004538e0()
{
    return &f_108;
}
