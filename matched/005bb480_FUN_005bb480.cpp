// STATUS: MATCH (automatch: template memberjmp)
// DOES: [AI] Starts the timer at offset 0x390.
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
