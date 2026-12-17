// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x68];
    char f_68;
    char FUN_009598b0();
};

// FUNCTION: 009598b0
char S::FUN_009598b0()
{
    return f_68;
}
