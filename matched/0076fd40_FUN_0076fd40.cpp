// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4d5];
    char f_4d5;
    char FUN_0076fd40();
};

// FUNCTION: 0076fd40
char S::FUN_0076fd40()
{
    return f_4d5;
}
