// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x38];
    int f_60;
    int FUN_004bb980();
};

// FUNCTION: 004bb980
int S::FUN_004bb980()
{
    return f_60 + f_24;
}
