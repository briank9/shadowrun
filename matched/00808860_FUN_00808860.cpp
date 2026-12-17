// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_00808860();
};

// FUNCTION: 00808860
void S::FUN_00808860()
{
    f_8->Call(g_arg);
}
