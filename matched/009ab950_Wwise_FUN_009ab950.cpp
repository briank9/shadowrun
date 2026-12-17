// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xd4];
    short f_d4;
    short Wwise_FUN_009ab950();
};

// FUNCTION: 009ab950
short S::Wwise_FUN_009ab950()
{
    return f_d4;
}
