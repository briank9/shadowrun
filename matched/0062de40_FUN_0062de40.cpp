// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x12];
    char f_12;
    char FUN_0062de40();
};

// FUNCTION: 0062de40
char S::FUN_0062de40()
{
    return f_12;
}
