// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x70];
    int f_98;
    int FUN_004bb9e0();
};

// FUNCTION: 004bb9e0
int S::FUN_004bb9e0()
{
    return f_98 + f_24;
}
