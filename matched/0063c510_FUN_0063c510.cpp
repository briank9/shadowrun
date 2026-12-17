// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x20b];
    char f_20b;
    char FUN_0063c510();
};

// FUNCTION: 0063c510
char S::FUN_0063c510()
{
    return f_20b;
}
