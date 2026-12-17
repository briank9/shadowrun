// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x2c0];
    int f_2c0;
    int FUN_00751ae0();
};

// FUNCTION: 00751ae0
int S::FUN_00751ae0()
{
    return f_2c0;
}
