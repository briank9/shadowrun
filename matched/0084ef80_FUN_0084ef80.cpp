// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_0084ef80();
};

// FUNCTION: 0084ef80
void S::FUN_0084ef80()
{
    f_8->Call(g_arg);
}
