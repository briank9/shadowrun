// STATUS: MATCH (automatch: template gtable)
extern int g_table[];
struct S {
    int f_0;
    int FUN_006817c0();
};

// FUNCTION: 006817c0
int S::FUN_006817c0()
{
    return g_table[f_0];
}
