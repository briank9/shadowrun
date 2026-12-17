// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_00902930();
};

// FUNCTION: 00902930
void S::FUN_00902930()
{
    f_8->Call(g_arg);
}
