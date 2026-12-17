// STATUS: MATCH (automatch: template gtable)
extern int g_table[];
struct S {
    int f_0;
    int FUN_0068d260();
};

// FUNCTION: 0068d260
int S::FUN_0068d260()
{
    return g_table[f_0];
}
