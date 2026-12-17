// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4e0];
    char f_4e0;
    char FUN_008c1590();
};

// FUNCTION: 008c1590
char S::FUN_008c1590()
{
    return f_4e0;
}
