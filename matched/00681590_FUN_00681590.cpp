// STATUS: MATCH (automatch: template gtable)
extern int g_table[];
struct S {
    int f_0;
    int FUN_00681590();
};

// FUNCTION: 00681590
int S::FUN_00681590()
{
    return g_table[f_0];
}
