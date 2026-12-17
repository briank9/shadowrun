// STATUS: MATCH (automatch: template gtable)
extern int g_table[];
struct S {
    int f_0;
    int FUN_00659720();
};

// FUNCTION: 00659720
int S::FUN_00659720()
{
    return g_table[f_0];
}
