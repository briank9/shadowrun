// STATUS: MATCH (automatch: template ptrjmp)
// DOES: [Physics] Calls hkCriticalSection::Enter (0060a190) on the value at +0xa8 of the object.
struct M { void Call(); };
struct S {
    char pad_0[0xa8];
    M* f_a8;
    void Havok_FUN_00aa5830();
};

// FUNCTION: 00aa5830
void S::Havok_FUN_00aa5830()
{
    f_a8->Call();
}
