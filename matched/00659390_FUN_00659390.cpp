// STATUS: MATCH (automatch: template ptrjmp)
// DOES: [Core] Passes the object or argument on to another function.
struct M { void Call(); };
struct S {
    char pad_0[0x30];
    M* f_30;
    void FUN_00659390();
};

// FUNCTION: 00659390
void S::FUN_00659390()
{
    f_30->Call();
}
