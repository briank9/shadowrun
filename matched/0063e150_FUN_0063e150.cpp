// STATUS: MATCH (automatch: template gtable)
extern int g_table[];
struct S {
    int f_0;
    int FUN_0063e150();
};

// FUNCTION: 0063e150
int S::FUN_0063e150()
{
    return g_table[f_0];
}
