// STATUS: MATCH (automatch: template ptrjmp)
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
