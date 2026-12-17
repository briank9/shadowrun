// STATUS: MATCH (automatch: template gtable)
extern int g_table[];
struct S {
    int f_0;
    int FUN_00637b70();
};

// FUNCTION: 00637b70
int S::FUN_00637b70()
{
    return g_table[f_0];
}
