// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Core] Returns whether an object is in the list at offset 0x118 of the object.
struct M { void Call(); };
struct S {
    char pad_0[0x118];
    M f_118;
    void FUN_004f10d0();
};

// FUNCTION: 004f10d0
void S::FUN_004f10d0()
{
    f_118.Call();
}
