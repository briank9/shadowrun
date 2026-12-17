// STATUS: MATCH (automatch: template memberjmp)
struct M { void Call(); };
struct S {
    char pad_0[0x1c];
    M f_1c;
    void FUN_0098b140();
};

// FUNCTION: 0098b140
void S::FUN_0098b140()
{
    f_1c.Call();
}
