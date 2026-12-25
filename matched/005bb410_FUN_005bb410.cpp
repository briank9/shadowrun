// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Math] Calls Math_ReciprocalOrZero for the part at offset 0xa0 of the object.
struct M { void Call(); };
struct S {
    char pad_0[0xa0];
    M f_a0;
    void FUN_005bb410();
};

// FUNCTION: 005bb410
void S::FUN_005bb410()
{
    f_a0.Call();
}
