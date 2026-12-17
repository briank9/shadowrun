// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x108];
    int f_108;
    int* FUN_006331d0();
};

// FUNCTION: 006331d0
int* S::FUN_006331d0()
{
    return &f_108;
}
