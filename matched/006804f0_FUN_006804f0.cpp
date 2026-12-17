// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x29c];
    char f_29c;
    char FUN_006804f0();
};

// FUNCTION: 006804f0
char S::FUN_006804f0()
{
    return f_29c;
}
