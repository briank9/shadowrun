// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x402];
    char f_402;
    char FUN_00902850();
};

// FUNCTION: 00902850
char S::FUN_00902850()
{
    return f_402;
}
