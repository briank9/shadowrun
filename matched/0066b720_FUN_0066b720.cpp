// STATUS: MATCH (automatch: template gtable)
extern int g_table[];
struct S {
    int f_0;
    int FUN_0066b720();
};

// FUNCTION: 0066b720
int S::FUN_0066b720()
{
    return g_table[f_0];
}
