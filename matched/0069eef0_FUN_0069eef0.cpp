// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x188];
    char f_188;
    char FUN_0069eef0();
};

// FUNCTION: 0069eef0
char S::FUN_0069eef0()
{
    return f_188;
}
