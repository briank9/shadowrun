// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x45c];
    int f_45c;
    int FUN_00751950();
};

// FUNCTION: 00751950
int S::FUN_00751950()
{
    return f_45c;
}
