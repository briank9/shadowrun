// STATUS: MATCH (automatch: template gtable)
extern int g_table[];
struct S {
    int f_0;
    int FUN_0069f1e0();
};

// FUNCTION: 0069f1e0
int S::FUN_0069f1e0()
{
    return g_table[f_0];
}
