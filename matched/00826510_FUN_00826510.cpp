// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_00826510();
};

// FUNCTION: 00826510
void S::FUN_00826510()
{
    f_8->Call(g_arg);
}
