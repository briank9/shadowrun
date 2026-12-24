// STATUS: MATCH
// DOES: [Menus] Takes over the chosen map and goes on to the match types.
// NAME: PrivateMatchSetup_AcceptMap
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern void __cdecl Rec_Fill(void* p, int zero, int n);
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) {
    r->ptr = p;
    Rec_Fill(p, 0, n);
    r->count = n;
}
struct Data_0 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Xui_GetControlValuePair(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
extern int g_mode;
extern int g_tbl[];
extern "C" void __cdecl Ui_Apply(int v);
struct Mgr { char pad[0xb4]; char fb4; };
extern Mgr* g_mgr;
struct Gm { char pad[0x2d0]; int f2d0; };
extern Gm* g_gm;
struct Sc { int f0; int f4; char pad8[0x5c - 8]; int f5c; int f60; void f427780(int v); void f427ca0(int h); };
extern Sc* g_sc;
template<class T> inline T Tn(T x){ return x ? x : x; }
__forceinline void CallReset(Sc* sc, int v) { sc->f427780(v); }
inline int Level() { return g_gm->f2d0; }
struct Lobby { int f0; int f4; int Class_RefreshLobbyPanels(); };
extern Lobby* g_lobby;
int __stdcall XuiSel(int h, int a, int b, int c, int d, int e);
struct Menu { int f0; int f4; void Menu_ActivateSelection(); };
// FUNCTION: 004307d0
void Menu::Menu_ActivateSelection() {
    int i = Xui_GetControlValuePair(f4, 0);
    if (i < 0) return;
    if (g_mode == 1) {
        Ui_Apply(g_tbl[i]);
        g_mgr->fb4 = 1;
        CallReset(Tn(g_sc), Tn(g_gm->f2d0));
        return;
    }
    g_lobby->Class_RefreshLobbyPanels();
    Sc* s = g_sc;
    XuiSel(s->f4, s->f5c, s->f5c, s->f60, 0, 0);
    g_sc->f427ca0(g_lobby->f4);
}
