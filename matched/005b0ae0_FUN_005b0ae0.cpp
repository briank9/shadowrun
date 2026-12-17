// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_005b0ae0();
};

// FUNCTION: 005b0ae0
void S::FUN_005b0ae0()
{
    f_8->Call(g_arg);
}
