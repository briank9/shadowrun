// STATUS: MATCH (automatch: template memberjmp)
// DOES: [AI] Copies the place of a cell of the AI map (32 bytes) to offset 0x40 of the object.
struct M { void Call(); };
struct S {
    char pad_0[0x40];
    M f_40;
    void FUN_005d1a00();
};

// FUNCTION: 005d1a00
void S::FUN_005d1a00()
{
    f_40.Call();
}
