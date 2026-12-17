// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x24c];
    char f_24c;
    char FUN_0071e380();
};

// FUNCTION: 0071e380
char S::FUN_0071e380()
{
    return f_24c;
}
