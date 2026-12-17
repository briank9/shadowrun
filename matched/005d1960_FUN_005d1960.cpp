// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x61];
    char f_61;
    char FUN_005d1960();
};

// FUNCTION: 005d1960
char S::FUN_005d1960()
{
    return f_61;
}
