// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x24];
    M f_24;
    void Wwise_FUN_009c1900();
};

// FUNCTION: 009c1900
void S::Wwise_FUN_009c1900()
{
    f_24.Call();
}
