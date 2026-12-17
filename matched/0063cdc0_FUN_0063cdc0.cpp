// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x12c];
    int f_12c;
    int FUN_0063cdc0();
};

// FUNCTION: 0063cdc0
int S::FUN_0063cdc0()
{
    return f_12c;
}
