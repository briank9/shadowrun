// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x78];
    int f_78;
    int FUN_00652e20();
};

// FUNCTION: 00652e20
int S::FUN_00652e20()
{
    return f_78;
}
