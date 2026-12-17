// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x14];
    int f_3c;
    int FUN_00471110();
};

// FUNCTION: 00471110
int S::FUN_00471110()
{
    return f_3c + f_24;
}
