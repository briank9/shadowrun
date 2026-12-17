// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x44];
    int f_6c;
    int FUN_004bb9b0();
};

// FUNCTION: 004bb9b0
int S::FUN_004bb9b0()
{
    return f_6c + f_24;
}
