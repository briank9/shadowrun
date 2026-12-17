// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0xc];
    int f_c;
    int f_10;
    int FUN_00471c20();
};

// FUNCTION: 00471c20
int S::FUN_00471c20()
{
    return f_10 - f_c;
}
