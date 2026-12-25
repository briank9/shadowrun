// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Core] Passes the call on to the part at offset 0xc of the object.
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
