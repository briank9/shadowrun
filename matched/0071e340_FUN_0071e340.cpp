// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x21a];
    char f_21a;
    char FUN_0071e340();
};

// FUNCTION: 0071e340
char S::FUN_0071e340()
{
    return f_21a;
}
