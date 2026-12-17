// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x23c];
    int f_23c;
    int FUN_0061cbb0();
};

// FUNCTION: 0061cbb0
int S::FUN_0061cbb0()
{
    return f_23c;
}
