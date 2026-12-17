// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_00812bf0();
};

// FUNCTION: 00812bf0
void S::FUN_00812bf0()
{
    f_8->Call(g_arg);
}
