// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1c4];
    int f_1c4;
    int FUN_005280f0();
};

// FUNCTION: 005280f0
int S::FUN_005280f0()
{
    return f_1c4;
}
