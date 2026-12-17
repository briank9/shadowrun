// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x5a];
    char f_5a;
    char FUN_00652db0();
};

// FUNCTION: 00652db0
char S::FUN_00652db0()
{
    return f_5a;
}
