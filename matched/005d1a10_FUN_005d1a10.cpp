// STATUS: MATCH (automatch: template memberjmp)
// DOES: [AI] Copies the place of a cell of the AI map (32 bytes) to offset 0x20 of the object.
struct M { void Call(); };
struct S {
    char pad_0[0x20];
    M f_20;
    void FUN_005d1a10();
};

// FUNCTION: 005d1a10
void S::FUN_005d1a10()
{
    f_20.Call();
}
