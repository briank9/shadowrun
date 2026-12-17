// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x4d4];
    char f_4d4;
    char FUN_0076fd30();
};

// FUNCTION: 0076fd30
char S::FUN_0076fd30()
{
    return f_4d4;
}
