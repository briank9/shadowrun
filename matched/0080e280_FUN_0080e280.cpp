// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_0080e280();
};

// FUNCTION: 0080e280
void S::FUN_0080e280()
{
    f_8->Call(g_arg);
}
