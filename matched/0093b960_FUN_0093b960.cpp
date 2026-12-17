// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x350];
    char f_350;
    char FUN_0093b960();
};

// FUNCTION: 0093b960
char S::FUN_0093b960()
{
    return f_350;
}
