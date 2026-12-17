// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x84];
    int f_84;
    int FUN_00547ea0();
};

// FUNCTION: 00547ea0
int S::FUN_00547ea0()
{
    return f_84;
}
