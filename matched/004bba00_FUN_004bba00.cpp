// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x78];
    int f_a0;
    int FUN_004bba00();
};

// FUNCTION: 004bba00
int S::FUN_004bba00()
{
    return f_a0 + f_24;
}
