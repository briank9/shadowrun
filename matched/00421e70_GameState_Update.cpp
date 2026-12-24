// STATUS: 57.7% hoists &tmp lea above the branch; original hoists mov ecx,esi + n load (in-branch reads, distinct temps, ++n, ref-return, forceinline member all tried)
// DOES: [Game state] Reacts to a change of the global game state: state 2 creates the next pending entry id and switches to scene 4, state 4 goes back in the UI.
struct Tag { int v; Tag(int x) : v(x) {} };
int Scene_SwitchWithTransition(Tag a, Tag b, bool flag);
extern int g_cur, g_prev;
extern char g_pending;
extern "C" void __cdecl Ui_Back(int v);
struct Id { int a; int b; Id() {} };
extern Id g_id;
struct Entry { char pad[0x42]; char f42; char pad43[5]; int f48; };
struct Book { Entry* Find(Id* id); Id Make(int n, int f); };
struct Sys { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual Book* GetBook(); };
extern Sys* g_sys;
// FUNCTION: 00421e70
void GameState_Update() {
    int s = g_cur;
    if (s == g_prev) return;
    if (s == 2) {
        if (g_pending) {
            Book* b = g_sys->GetBook();
            Entry* e = b->Find(&g_id);
            int n = e->f48;
            if (e->f42) {
                g_id = b->Make(n + 1, 0);
                g_pending = 0;
            } else {
                g_id = b->Make(n, 1);
            }
        }
        Scene_SwitchWithTransition(Tag(4), Tag(4), true);
        return;
    }
    if (s == 4) Ui_Back(0);
}
