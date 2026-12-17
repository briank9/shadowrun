// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x84];
    int f_ac;
    int FUN_004bba30();
};

// FUNCTION: 004bba30
int S::FUN_004bba30()
{
    return f_ac + f_24;
}
