// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x62];
    char f_62;
    char FUN_005d19a0();
};

// FUNCTION: 005d19a0
char S::FUN_005d19a0()
{
    return f_62;
}
