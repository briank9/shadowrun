// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x323];
    char f_323;
    char FUN_0076fe70();
};

// FUNCTION: 0076fe70
char S::FUN_0076fe70()
{
    return f_323;
}
