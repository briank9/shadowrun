// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x444];
    char f_444;
    char FUN_005bd810();
};

// FUNCTION: 005bd810
char S::FUN_005bd810()
{
    return f_444;
}
