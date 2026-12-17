// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x10];
    char f_10;
    char Wwise_FUN_009cc6a0();
};

// FUNCTION: 009cc6a0
char S::Wwise_FUN_009cc6a0()
{
    return f_10;
}
