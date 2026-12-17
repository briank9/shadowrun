// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x8];
    int f_30;
    int FUN_004710e0();
};

// FUNCTION: 004710e0
int S::FUN_004710e0()
{
    return f_30 + f_24;
}
