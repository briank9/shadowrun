// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x64];
    int f_64;
    int Wwise_FUN_009dab50();
};

// FUNCTION: 009dab50
int S::Wwise_FUN_009dab50()
{
    return f_64;
}
