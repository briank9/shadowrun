// STATUS: MATCH (automatch: template gtable)
extern int g_table[];
struct S {
    int f_0;
    int FUN_0063dc20();
};

// FUNCTION: 0063dc20
int S::FUN_0063dc20()
{
    return g_table[f_0];
}
