// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_005aa9e0();
};

// FUNCTION: 005aa9e0
void S::FUN_005aa9e0()
{
    f_8->Call(g_arg);
}
