// STATUS: MATCH (automatch: template gtable)
extern int g_table[];
struct S {
    int f_0;
    int FUN_0063b300();
};

// FUNCTION: 0063b300
int S::FUN_0063b300()
{
    return g_table[f_0];
}
