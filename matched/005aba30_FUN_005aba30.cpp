// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_005aba30();
};

// FUNCTION: 005aba30
void S::FUN_005aba30()
{
    f_8->Call(g_arg);
}
