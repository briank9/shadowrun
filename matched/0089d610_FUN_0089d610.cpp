// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_0089d610();
};

// FUNCTION: 0089d610
void S::FUN_0089d610()
{
    f_8->Call(g_arg);
}
