// STATUS: MATCH
// DOES: [Menus] Party screen, each frame: refreshes the list of members after a change, and the buttons when the party state has changed.
struct Party { void f43ddf0(); };
extern Party* g_party;
extern char g_flag;
struct Base {
    void f428470(int a, int b);
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
};
struct CSRPartyScreen : Base {
    char pad[0x22]; char f26; char pad27[0x7c - 0x27]; char f7c;
    void vf07(int a, int b);
};
// FUNCTION: 0043e570
void CSRPartyScreen::vf07(int a, int b) {
    if (f26) {
        f26 = 0;
        if (g_party) g_party->f43ddf0();
        if (f7c != g_flag) { f7c = g_flag; v19(); }
    }
    f428470(a, b);
}
