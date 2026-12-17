// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x528];
    int f_528;
    int FUN_00667000();
};

// FUNCTION: 00667000
int S::FUN_00667000()
{
    return f_528;
}
