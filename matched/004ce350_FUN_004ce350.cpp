// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x180];
    int f_180;
    int FUN_004ce350();
};

// FUNCTION: 004ce350
int S::FUN_004ce350()
{
    return f_180;
}
