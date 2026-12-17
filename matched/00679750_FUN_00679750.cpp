// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x113c];
    int f_113c;
    int FUN_00679750();
};

// FUNCTION: 00679750
int S::FUN_00679750()
{
    return f_113c;
}
