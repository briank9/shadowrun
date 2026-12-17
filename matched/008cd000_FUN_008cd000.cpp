// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_008cd000();
};

// FUNCTION: 008cd000
void S::FUN_008cd000()
{
    f_8->Call(g_arg);
}
