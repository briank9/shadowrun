// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x4];
    int f_2c;
    int FUN_004710d0();
};

// FUNCTION: 004710d0
int S::FUN_004710d0()
{
    return f_2c + f_24;
}
