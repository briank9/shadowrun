// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_0079d110();
};

// FUNCTION: 0079d110
void S::FUN_0079d110()
{
    f_8->Call(g_arg);
}
