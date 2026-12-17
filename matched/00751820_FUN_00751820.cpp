// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x221];
    char f_221;
    char FUN_00751820();
};

// FUNCTION: 00751820
char S::FUN_00751820()
{
    return f_221;
}
