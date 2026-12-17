// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x24];
    char f_24;
    char FUN_0078ae60();
};

// FUNCTION: 0078ae60
char S::FUN_0078ae60()
{
    return f_24;
}
