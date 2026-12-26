// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Physics] Calls HashSet_Insert (00a4cc80) on the part at +0x0c of the object with the same arguments.
// NAME: Havok_Call_HashSet_Insert
struct M { void Call(); };
struct S {
    char pad_0[0xc];
    M f_c;
    void Havok_FUN_00b48850();
};

// FUNCTION: 00b48850
void S::Havok_FUN_00b48850()
{
    f_c.Call();
}
