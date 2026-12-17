// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xc];
    short f_c;
    short FUN_00576340();
};

// FUNCTION: 00576340
short S::FUN_00576340()
{
    return f_c;
}
