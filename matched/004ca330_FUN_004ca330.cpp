// STATUS: MATCH (automatch: template ptrjmp)
struct M { void Call(); };
struct S {
    char pad_0[0xe4];
    M* f_e4;
    void FUN_004ca330();
};

// FUNCTION: 004ca330
void S::FUN_004ca330()
{
    f_e4->Call();
}
