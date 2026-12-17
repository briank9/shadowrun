// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x60];
    char f_60;
    char FUN_005d1950();
};

// FUNCTION: 005d1950
char S::FUN_005d1950()
{
    return f_60;
}
