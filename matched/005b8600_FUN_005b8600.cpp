// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_005b8600();
};

// FUNCTION: 005b8600
void S::FUN_005b8600()
{
    f_8->Call(g_arg);
}
