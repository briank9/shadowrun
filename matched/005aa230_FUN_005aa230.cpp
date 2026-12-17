// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_005aa230();
};

// FUNCTION: 005aa230
void S::FUN_005aa230()
{
    f_8->Call(g_arg);
}
