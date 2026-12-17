// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xa4];
    int f_a4;
    int Wwise_FUN_009a7310();
};

// FUNCTION: 009a7310
int S::Wwise_FUN_009a7310()
{
    return f_a4;
}
