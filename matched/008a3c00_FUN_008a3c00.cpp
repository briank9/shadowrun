// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x278];
    int f_278;
    int FUN_008a3c00();
};

// FUNCTION: 008a3c00
int S::FUN_008a3c00()
{
    return f_278;
}
