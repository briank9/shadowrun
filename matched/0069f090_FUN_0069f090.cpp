// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x18b];
    char f_18b;
    char FUN_0069f090();
};

// FUNCTION: 0069f090
char S::FUN_0069f090()
{
    return f_18b;
}
