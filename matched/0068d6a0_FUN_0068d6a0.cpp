// STATUS: MATCH (automatch: template gtable)
extern int g_table[];
struct S {
    int f_0;
    int FUN_0068d6a0();
};

// FUNCTION: 0068d6a0
int S::FUN_0068d6a0()
{
    return g_table[f_0];
}
