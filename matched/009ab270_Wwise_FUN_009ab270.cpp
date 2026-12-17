// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0xac];
    M f_ac;
    void Wwise_FUN_009ab270();
};

// FUNCTION: 009ab270
void S::Wwise_FUN_009ab270()
{
    f_ac.Call();
}
