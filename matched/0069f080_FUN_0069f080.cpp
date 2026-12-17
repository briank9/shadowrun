// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x230];
    char f_230;
    char FUN_0069f080();
};

// FUNCTION: 0069f080
char S::FUN_0069f080()
{
    return f_230;
}
