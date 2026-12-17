// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x38d];
    char f_38d;
    char FUN_00797860();
};

// FUNCTION: 00797860
char S::FUN_00797860()
{
    return f_38d;
}
