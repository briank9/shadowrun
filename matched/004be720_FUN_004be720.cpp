// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x68];
    int f_90;
    int FUN_004be720();
};

// FUNCTION: 004be720
int S::FUN_004be720()
{
    return f_90 + f_24;
}
