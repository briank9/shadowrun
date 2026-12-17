// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x8c];
    int f_b4;
    int FUN_004bba40();
};

// FUNCTION: 004bba40
int S::FUN_004bba40()
{
    return f_b4 + f_24;
}
