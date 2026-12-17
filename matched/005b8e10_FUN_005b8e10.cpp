// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0xc];
    M f_c;
    void FUN_005b8e10();
};

// FUNCTION: 005b8e10
void S::FUN_005b8e10()
{
    f_c.Call();
}
