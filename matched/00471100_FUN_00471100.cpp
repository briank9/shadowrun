// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x10];
    int f_38;
    int FUN_00471100();
};

// FUNCTION: 00471100
int S::FUN_00471100()
{
    return f_38 + f_24;
}
