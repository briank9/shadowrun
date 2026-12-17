// STATUS: MATCH (automatch: template memberjmp)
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
