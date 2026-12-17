// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x3a];
    char f_3a;
    char FUN_0074a380();
};

// FUNCTION: 0074a380
char S::FUN_0074a380()
{
    return f_3a;
}
