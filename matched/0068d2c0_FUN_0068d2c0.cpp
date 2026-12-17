// STATUS: MATCH (automatch: template gtable)
extern int g_table[];
struct S {
    int f_0;
    int FUN_0068d2c0();
};

// FUNCTION: 0068d2c0
int S::FUN_0068d2c0()
{
    return g_table[f_0];
}
