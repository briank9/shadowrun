// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1f];
    char f_1f;
    char FUN_00610b90();
};

// FUNCTION: 00610b90
char S::FUN_00610b90()
{
    return f_1f;
}
