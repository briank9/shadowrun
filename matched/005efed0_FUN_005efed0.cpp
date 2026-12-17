// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x558];
    char f_558;
    char FUN_005efed0();
};

// FUNCTION: 005efed0
char S::FUN_005efed0()
{
    return f_558;
}
