// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xc0];
    int f_c0;
    int FUN_0042a850();
};

// FUNCTION: 0042a850
int S::FUN_0042a850()
{
    return f_c0;
}
