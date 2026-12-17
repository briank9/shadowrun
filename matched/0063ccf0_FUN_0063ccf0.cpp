// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1c4];
    int f_1c4;
    int FUN_0063ccf0();
};

// FUNCTION: 0063ccf0
int S::FUN_0063ccf0()
{
    return f_1c4;
}
