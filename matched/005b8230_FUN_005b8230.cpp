// STATUS: MATCH (automatch: template memberjmp)
// DOES: [AI] Starts the timer at offset 0x340.
struct M { void Call(); };
struct S {
    char pad_0[0x340];
    M f_340;
    void FUN_005b8230();
};

// FUNCTION: 005b8230
void S::FUN_005b8230()
{
    f_340.Call();
}
