// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xb8c];
    int f_b8c;
    int FUN_0077c7a0();
};

// FUNCTION: 0077c7a0
int S::FUN_0077c7a0()
{
    return f_b8c;
}
