// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xb0];
    char f_b0;
    char FUN_00680680();
};

// FUNCTION: 00680680
char S::FUN_00680680()
{
    return f_b0;
}
