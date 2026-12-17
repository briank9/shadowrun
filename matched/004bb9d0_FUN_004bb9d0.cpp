// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x6c];
    int f_94;
    int FUN_004bb9d0();
};

// FUNCTION: 004bb9d0
int S::FUN_004bb9d0()
{
    return f_94 + f_24;
}
