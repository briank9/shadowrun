// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x114c];
    int f_114c;
    int FUN_00680c80();
};

// FUNCTION: 00680c80
int S::FUN_00680c80()
{
    return f_114c;
}
