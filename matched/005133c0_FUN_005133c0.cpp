// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1c0];
    int f_1c0;
    int FUN_005133c0();
};

// FUNCTION: 005133c0
int S::FUN_005133c0()
{
    return f_1c0;
}
