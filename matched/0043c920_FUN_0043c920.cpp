// STATUS: MATCH
// DOES: [Menus] Switches a game type on or off in the public match preferences for the present map of the list.
// FUNCTION: 0043c920
struct G { void Method(int x, int y, bool z); };
extern G* g_pg;
struct S {
    char pad_0[8];
    int m8;
    void F(int a, bool flag);
};
void S::F(int a, bool flag) {
    g_pg->Method(m8, a, !flag);
}
