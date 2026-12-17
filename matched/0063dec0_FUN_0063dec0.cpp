// STATUS: MATCH (automatch: template gtable)
extern int g_table[];
struct S {
    int f_0;
    int FUN_0063dec0();
};

// FUNCTION: 0063dec0
int S::FUN_0063dec0()
{
    return g_table[f_0];
}
