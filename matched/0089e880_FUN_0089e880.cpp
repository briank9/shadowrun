// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x29a];
    char f_29a;
    char FUN_0089e880();
};

// FUNCTION: 0089e880
char S::FUN_0089e880()
{
    return f_29a;
}
