// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x7c];
    int f_a4;
    int FUN_004bba10();
};

// FUNCTION: 004bba10
int S::FUN_004bba10()
{
    return f_a4 + f_24;
}
