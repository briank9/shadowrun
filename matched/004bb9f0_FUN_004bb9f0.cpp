// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x74];
    int f_9c;
    int FUN_004bb9f0();
};

// FUNCTION: 004bb9f0
int S::FUN_004bb9f0()
{
    return f_9c + f_24;
}
