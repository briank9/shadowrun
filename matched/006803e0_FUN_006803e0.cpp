// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xca];
    char f_ca;
    char FUN_006803e0();
};

// FUNCTION: 006803e0
char S::FUN_006803e0()
{
    return f_ca;
}
