// STATUS: MATCH
// DOES: [Menus] Gives the focus back to the object of the screen that had it last.
// NAME: CXUIBaseScene::RestoreFocus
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
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p) {
    Rec_Init(self, 0x11);
    SetPtr(self, p, 0x4);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_ReadResultViaHandle(int h) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    return d.f0;
}
int __stdcall XuiIsFocused(int h);
int __stdcall XuiIsVisible(int h);
void __stdcall XuiActivate(int h);
int __stdcall XuiA(int v);
struct Mgr { char pad[0x64]; int f64; };
extern Mgr* g_mgr;
struct Ctrl { int f0; int f4; int f8; int fc; int f10; int f14; int f18; char pad1c[0x25 - 0x1c]; char f25; char pad26[0x48 - 0x26]; int f48; int f4c; char f50; void Ctrl_UpdateSelectionState(); };
// FUNCTION: 00427bd0
void Ctrl::Ctrl_UpdateSelectionState() {
    if (!f25 && g_mgr->f64 != 0) return;
    if (!f50) return;
    if (f4c) {
        if (Wrap_ReadResultViaHandle(f4c)) {
            if (XuiIsFocused(f4c) || XuiIsVisible(f4c)) f50 = 0;
            else XuiActivate(f4c);
        }
    } else if (f48 && Wrap_ReadResultViaHandle(f48)) {
        if (XuiIsFocused(f48) || XuiIsVisible(f48)) f50 = 0;
        else XuiActivate(f48);
    }
    int fo = XuiA(0xff);
    if (fo == f14 || fo == f18 || fo == f10 || fo == fc) { f4c = 0; f50 = 1; }
}
