// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x170];
    char f_170;
    char FUN_0068c930();
};

// FUNCTION: 0068c930
char S::FUN_0068c930()
{
    return f_170;
}
