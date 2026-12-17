// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x40];
    int f_68;
    int FUN_004bb9a0();
};

// FUNCTION: 004bb9a0
int S::FUN_004bb9a0()
{
    return f_68 + f_24;
}
