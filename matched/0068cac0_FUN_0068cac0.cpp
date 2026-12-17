// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xc4];
    short f_c4;
    short FUN_0068cac0();
};

// FUNCTION: 0068cac0
short S::FUN_0068cac0()
{
    return f_c4;
}
