// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_0061cbc0();
};

// FUNCTION: 0061cbc0
void S::FUN_0061cbc0()
{
    f_8->Call(g_arg);
}
