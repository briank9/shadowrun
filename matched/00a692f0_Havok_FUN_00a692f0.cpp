// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Physics] Calls Matrix4x4_Copy_005048d0 on the part at +0x20 of the object with the argument.
struct M { void Call(); };
struct S {
    char pad_0[0x20];
    M f_20;
    void Havok_FUN_00a692f0();
};

// FUNCTION: 00a692f0
void S::Havok_FUN_00a692f0()
{
    f_20.Call();
}
