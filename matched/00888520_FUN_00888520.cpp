// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xbdc];
    char f_bdc;
    char FUN_00888520();
};

// FUNCTION: 00888520
char S::FUN_00888520()
{
    return f_bdc;
}
