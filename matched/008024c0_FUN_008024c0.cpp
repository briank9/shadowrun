// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x441];
    char f_441;
    char FUN_008024c0();
};

// FUNCTION: 008024c0
char S::FUN_008024c0()
{
    return f_441;
}
