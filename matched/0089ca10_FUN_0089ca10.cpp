// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_0089ca10();
};

// FUNCTION: 0089ca10
void S::FUN_0089ca10()
{
    f_8->Call(g_arg);
}
