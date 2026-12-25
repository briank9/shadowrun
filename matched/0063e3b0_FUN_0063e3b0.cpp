// STATUS: MATCH (automatch: template gtable)
// DOES: [Shared] Returns an entry of a global table of 32-bit values, selected by the first value of the object.
extern int g_table[];
struct S {
    int f_0;
    int FUN_0063e3b0();
};

// FUNCTION: 0063e3b0
int S::FUN_0063e3b0()
{
    return g_table[f_0];
}
