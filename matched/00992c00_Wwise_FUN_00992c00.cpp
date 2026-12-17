// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xdc];
    char f_dc;
    char Wwise_FUN_00992c00();
};

// FUNCTION: 00992c00
char S::Wwise_FUN_00992c00()
{
    return f_dc;
}
