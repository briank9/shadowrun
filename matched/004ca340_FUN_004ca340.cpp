// STATUS: MATCH (automatch: template ptrjmp)
// DOES: [Core] Passes one argument on to a function of the object behind the pointer at offset 0xe4.
struct M { void Call(); };
struct S {
    char pad_0[0xe4];
    M* f_e4;
    void FUN_004ca340();
};

// FUNCTION: 004ca340
void S::FUN_004ca340()
{
    f_e4->Call();
}
