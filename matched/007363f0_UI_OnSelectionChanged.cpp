// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Opens the pause menu for a player, or closes it when it is already open; in single-player games this also stops or continues the game.
// NAME: sr::XUIHudManager::TogglePauseMenu
#define _SECURE_SCL 0
#include <vector>
struct TagA { int v; TagA(int x) : v(x) {} TagA(const TagA& o) : v(o.v) {} };
struct TagB { int v; TagB(int x) : v(x) {} };
int Ui_LoadShellAndTransition(TagA a, TagB b, bool flag);   // 0x7343f0
struct Scr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void Close(); };
extern Scr* g_top;
struct Snd { bool f488ca0(int k); };
struct PlBase { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59(); virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66(); virtual void w67(); virtual void w68(); virtual void w69(); virtual void w70(); virtual void w71(); virtual void w72(); virtual void w73(); virtual void w74(); virtual void w75(); virtual void w76(); virtual void w77(); virtual void w78(); virtual void w79(); virtual void w80(); virtual void w81(); virtual void w82(); virtual void w83(); virtual void w84(); virtual void w85(); virtual void w86(); virtual void w87(); virtual void w88(); virtual void w89(); virtual void w90(); virtual void w91(); virtual void w92(); virtual void w93(); virtual void w94(); virtual void w95(); virtual void w96(); virtual void w97(); virtual void w98(); virtual void w99(); virtual void w100(); virtual void w101(); virtual void w102(); virtual void w103(); virtual void w104(); virtual void w105(); virtual void w106(); virtual void w107(); virtual void w108(); virtual void w109(); virtual void w110(); virtual void w111(); virtual void w112(); virtual void w113(); virtual void w114(); virtual void w115(); virtual void w116(); virtual void w117(); virtual void w118(); virtual void w119(); virtual void w120(); virtual void w121(); virtual void w122(); virtual void w123(); virtual void w124(); virtual void w125(); virtual void w126(); virtual void w127(); virtual void w128(); virtual void w129(); virtual void w130(); virtual void w131(); virtual void w132(); virtual void w133(); virtual void w134(); virtual void w135(); virtual void w136(); };
struct Pl : PlBase { virtual void Hide(); virtual void Show(); int f4; Snd* f8; char padc[0x38c - 0xc]; char f38c; char f38d; };
extern Pl* g_pl;
extern int g_key;
void f44fe80();
struct Sub { void f6f8020(); };
struct Obj { char pad[0x2e0]; Sub s2e0; };
struct Tbl { Obj* f4eafc0(int* id); };
extern Tbl* g_tbl;
inline Obj* FindObj(int k) { return g_tbl->f4eafc0(&k); }
extern char g_6dac;
struct Ui {
    char pad[0x40];
    std::vector<Scr*> screens;                   // +0x40
    __forceinline Scr* Last() { return screens[screens.size() - 1]; }
    __forceinline Scr* Top() { return screens.empty() ? 0 : Last(); }
    void f7361a0(Scr* s);
    void UI_OnSelectionChanged(int id);
};

// FUNCTION: 007363f0
void Ui::UI_OnSelectionChanged(int id) {
    g_6dac = 1;
    Obj* o = FindObj(id);
    if (!o) return;
    o->s2e0.f6f8020();
    if (!screens.empty() && Last() && Top() == g_top) {
        if (!g_top) return;
        Pl* p = g_pl;
        f44fe80();
        if (p->f8->f488ca0(g_key)) p->Show();
        g_top->Close();
        return;
    }
    Pl* p = g_pl;
    if (p->f38c || p->f38d) return;
    if (p->f8->f488ca0(g_key)) p->Hide();
    Ui_LoadShellAndTransition(TagA(id), TagB(4), true);
    f7361a0(g_top);
}
