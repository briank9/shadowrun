// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xc0];
    int f_c0;
    int FUN_00637b80();
};

// FUNCTION: 00637b80
int S::FUN_00637b80()
{
    return f_c0;
}
