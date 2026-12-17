// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x59];
    char f_59;
    char FUN_004e6d40();
};

// FUNCTION: 004e6d40
char S::FUN_004e6d40()
{
    return f_59;
}
