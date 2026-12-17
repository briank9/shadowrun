// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x68c];
    int f_68c;
    int FUN_0089c2a0();
};

// FUNCTION: 0089c2a0
int S::FUN_0089c2a0()
{
    return f_68c;
}
