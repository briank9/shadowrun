// STATUS: MATCH (automatch: template membcallglobal)
extern int g_arg;
struct M { void Call(int); };
struct S {
    char pad_0[0x8];
    M* f_8;
    void FUN_00832a00();
};

// FUNCTION: 00832a00
void S::FUN_00832a00()
{
    f_8->Call(g_arg);
}
