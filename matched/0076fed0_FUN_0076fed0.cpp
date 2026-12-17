// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x338];
    int f_338;
    int FUN_0076fed0();
};

// FUNCTION: 0076fed0
int S::FUN_0076fed0()
{
    return f_338;
}
