// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Core] Stores a reference to an object at offset 0x90.
struct M { void Call(); };
struct S {
    char pad_0[0x90];
    M f_90;
    void FUN_006ca9d0();
};

// FUNCTION: 006ca9d0
void S::FUN_006ca9d0()
{
    f_90.Call();
}
