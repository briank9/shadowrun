// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x23a];
    char f_23a;
    char FUN_007518b0();
};

// FUNCTION: 007518b0
char S::FUN_007518b0()
{
    return f_23a;
}
