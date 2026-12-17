// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0xa0];
    M f_a0;
    void FUN_005bb410();
};

// FUNCTION: 005bb410
void S::FUN_005bb410()
{
    f_a0.Call();
}
