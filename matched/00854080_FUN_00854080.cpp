// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x24];
    char f_24;
    char FUN_00854080();
};

// FUNCTION: 00854080
char S::FUN_00854080()
{
    return f_24;
}
