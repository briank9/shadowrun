// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xb08];
    int f_b08;
    int FUN_0063cca0();
};

// FUNCTION: 0063cca0
int S::FUN_0063cca0()
{
    return f_b08;
}
