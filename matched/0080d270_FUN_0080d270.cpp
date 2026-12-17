// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4dc];
    char f_4dc;
    char FUN_0080d270();
};

// FUNCTION: 0080d270
char S::FUN_0080d270()
{
    return f_4dc;
}
