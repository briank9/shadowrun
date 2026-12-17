// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0xac];
    M f_ac;
    void Wwise_FUN_00995e10();
};

// FUNCTION: 00995e10
void S::Wwise_FUN_00995e10()
{
    f_ac.Call();
}
