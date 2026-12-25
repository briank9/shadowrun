// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Core] Passes the call on to the part at offset 0x130 of the object.
struct M { void Call(); };
struct S {
    char pad_0[0x130];
    M f_130;
    void FUN_005121f0();
};

// FUNCTION: 005121f0
void S::FUN_005121f0()
{
    f_130.Call();
}
