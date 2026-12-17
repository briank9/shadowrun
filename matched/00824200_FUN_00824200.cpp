// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_00824200();
};

// FUNCTION: 00824200
void S::FUN_00824200()
{
    f_8->Call(g_arg);
}
