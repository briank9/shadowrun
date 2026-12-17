// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0xc];
    int f_c;
    int f_10;
    int FUN_0046d7d0();
};

// FUNCTION: 0046d7d0
int S::FUN_0046d7d0()
{
    return f_10 - f_c;
}
