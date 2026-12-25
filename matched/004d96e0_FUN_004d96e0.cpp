// STATUS: MATCH (automatch: template ptrjmp)
// DOES: [Core] Adds a job to the work queue at offset 0x1c of the object.
struct M { void Call(); };
struct S {
    char pad_0[0x1c];
    M* f_1c;
    void FUN_004d96e0();
};

// FUNCTION: 004d96e0
void S::FUN_004d96e0()
{
    f_1c->Call();
}
