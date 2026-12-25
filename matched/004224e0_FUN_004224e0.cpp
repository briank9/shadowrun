// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Core] Passes the call on to the part at offset 0xc of the object.
struct M { void Call(); };
struct S {
    char pad_0[0xc];
    M f_c;
    void FUN_004224e0();
};

// FUNCTION: 004224e0
void S::FUN_004224e0()
{
    f_c.Call();
}
