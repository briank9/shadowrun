// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x446];
    char f_446;
    char FUN_005bd920();
};

// FUNCTION: 005bd920
char S::FUN_005bd920()
{
    return f_446;
}
