// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0xa0];
    M f_a0;
    void Wwise_FUN_009bde10();
};

// FUNCTION: 009bde10
void S::Wwise_FUN_009bde10()
{
    f_a0.Call();
}
