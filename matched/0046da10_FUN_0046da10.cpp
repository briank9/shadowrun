// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x2];
    short f_2;
    short FUN_0046da10();
};

// FUNCTION: 0046da10
short S::FUN_0046da10()
{
    return f_2;
}
