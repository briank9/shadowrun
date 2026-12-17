// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0xac];
    M f_ac;
    void Wwise_FUN_00995e30();
};

// FUNCTION: 00995e30
void S::Wwise_FUN_00995e30()
{
    f_ac.Call();
}
