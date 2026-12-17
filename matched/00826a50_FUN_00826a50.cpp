// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x58];
    char f_58;
    char FUN_00826a50();
};

// FUNCTION: 00826a50
char S::FUN_00826a50()
{
    return f_58;
}
