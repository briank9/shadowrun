// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Core] Passes the call on to the part at offset 0x274 of the object.
struct M { void Call(); };
struct S {
    char pad_0[0x274];
    M f_274;
    void FUN_005ce570();
};

// FUNCTION: 005ce570
void S::FUN_005ce570()
{
    f_274.Call();
}
