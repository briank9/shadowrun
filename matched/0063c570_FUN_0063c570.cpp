// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x8080];
    int f_8080;
    int FUN_0063c570();
};

// FUNCTION: 0063c570
int S::FUN_0063c570()
{
    return f_8080;
}
