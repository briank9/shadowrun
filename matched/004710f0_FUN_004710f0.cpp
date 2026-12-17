// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0xc];
    int f_34;
    int FUN_004710f0();
};

// FUNCTION: 004710f0
int S::FUN_004710f0()
{
    return f_34 + f_24;
}
