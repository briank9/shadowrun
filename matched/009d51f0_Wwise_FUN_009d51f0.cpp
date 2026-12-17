// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xcc];
    short f_cc;
    short Wwise_FUN_009d51f0();
};

// FUNCTION: 009d51f0
short S::Wwise_FUN_009d51f0()
{
    return f_cc;
}
