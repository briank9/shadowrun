// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x390];
    M f_390;
    void FUN_005bb480();
};

// FUNCTION: 005bb480
void S::FUN_005bb480()
{
    f_390.Call();
}
