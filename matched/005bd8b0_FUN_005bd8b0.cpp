// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x468];
    int f_468;
    int FUN_005bd8b0();
};

// FUNCTION: 005bd8b0
int S::FUN_005bd8b0()
{
    return f_468;
}
