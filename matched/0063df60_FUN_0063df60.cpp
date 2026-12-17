// STATUS: MATCH (automatch: template gtable)
extern int g_table[];
struct S {
    int f_0;
    int FUN_0063df60();
};

// FUNCTION: 0063df60
int S::FUN_0063df60()
{
    return g_table[f_0];
}
