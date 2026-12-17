// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x46c];
    int f_46c;
    int FUN_005bd8c0();
};

// FUNCTION: 005bd8c0
int S::FUN_005bd8c0()
{
    return f_46c;
}
