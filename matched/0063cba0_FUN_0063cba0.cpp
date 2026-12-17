// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x10];
    char f_10;
    char FUN_0063cba0();
};

// FUNCTION: 0063cba0
char S::FUN_0063cba0()
{
    return f_10;
}
