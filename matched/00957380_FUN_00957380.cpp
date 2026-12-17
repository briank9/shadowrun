// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x368];
    short f_368;
    short FUN_00957380();
};

// FUNCTION: 00957380
short S::FUN_00957380()
{
    return f_368;
}
