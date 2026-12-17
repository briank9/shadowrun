// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_005aee20();
};

// FUNCTION: 005aee20
void S::FUN_005aee20()
{
    f_8->Call(g_arg);
}
