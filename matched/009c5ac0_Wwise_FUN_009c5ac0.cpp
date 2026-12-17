// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x4];
    M f_4;
    void Wwise_FUN_009c5ac0();
};

// FUNCTION: 009c5ac0
void S::Wwise_FUN_009c5ac0()
{
    f_4.Call();
}
