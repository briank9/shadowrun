// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x42];
    char f_42;
    char FUN_00409490();
};

// FUNCTION: 00409490
char S::FUN_00409490()
{
    return f_42;
}
