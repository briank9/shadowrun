// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x234];
    int f_234;
    int FUN_00751830();
};

// FUNCTION: 00751830
int S::FUN_00751830()
{
    return f_234;
}
