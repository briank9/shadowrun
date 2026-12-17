// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_0090e240();
};

// FUNCTION: 0090e240
void S::FUN_0090e240()
{
    f_8->Call(g_arg);
}
