// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_0061ae80();
};

// FUNCTION: 0061ae80
void S::FUN_0061ae80()
{
    f_8->Call(g_arg);
}
