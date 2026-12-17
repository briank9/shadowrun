// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1b8];
    int f_1b8;
    int FUN_0074a3a0();
};

// FUNCTION: 0074a3a0
int S::FUN_0074a3a0()
{
    return f_1b8;
}
