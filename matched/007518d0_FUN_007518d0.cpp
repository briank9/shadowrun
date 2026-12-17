// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x23c];
    char f_23c;
    char FUN_007518d0();
};

// FUNCTION: 007518d0
char S::FUN_007518d0()
{
    return f_23c;
}
