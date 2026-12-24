// STATUS: MATCH
// DOES: [Menus] Takes over the chosen match type and goes back.
// NAME: PrivateMatchSetup_AcceptGameType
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
extern int g_table[];
extern "C" void __cdecl Ui_Apply(int v);
struct Mgr { char pad[0xb4]; char fb4; };
extern Mgr* g_mgr;
struct Sc { void f427780(int v); };
extern Sc* g_sc;
struct Menu { int f0; int f4; void Menu_ApplyIndexedEntry(); };
// FUNCTION: 004301e0
void Menu::Menu_ApplyIndexedEntry() {
    int i = Xui_GetControlValuePair(f4, 0);
    if (i >= 0) {
        Ui_Apply(g_table[i]);
        g_mgr->fb4 = 1;
        g_sc->f427780(0xff);
    }
}
