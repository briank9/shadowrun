// STATUS: MATCH (automatch: template ptrjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x30];
    M* f_30;
    void FUN_00659370();
};

// FUNCTION: 00659370
void S::FUN_00659370()
{
    f_30->Call();
}
