// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_0059d0a0();
};

// FUNCTION: 0059d0a0
void S::FUN_0059d0a0()
{
    f_8->Call(g_arg);
}
