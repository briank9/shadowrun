// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x80];
    int f_80;
    int Wwise_FUN_0099a600();
};

// FUNCTION: 0099a600
int S::Wwise_FUN_0099a600()
{
    return f_80;
}
