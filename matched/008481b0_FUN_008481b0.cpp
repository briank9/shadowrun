// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Core] Passes the call on to the part at offset 0xc of the object.
struct M { void Call(); };
struct S {
    char pad_0[0xc];
    M f_c;
    void FUN_008481b0();
};

// FUNCTION: 008481b0
void S::FUN_008481b0()
{
    f_c.Call();
}
