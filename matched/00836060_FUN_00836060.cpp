// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_00836060();
};

// FUNCTION: 00836060
void S::FUN_00836060()
{
    f_8->Call(g_arg);
}
