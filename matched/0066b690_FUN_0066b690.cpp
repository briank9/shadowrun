// STATUS: MATCH (automatch: template gtable)
extern int g_table[];
struct S {
    int f_0;
    int FUN_0066b690();
};

// FUNCTION: 0066b690
int S::FUN_0066b690()
{
    return g_table[f_0];
}
