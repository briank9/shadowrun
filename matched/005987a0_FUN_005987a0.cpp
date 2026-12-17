// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_005987a0();
};

// FUNCTION: 005987a0
void S::FUN_005987a0()
{
    f_8->Call(g_arg);
}
