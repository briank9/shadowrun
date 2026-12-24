// STATUS: MATCH
// DOES: [Menus] Handles the buttons of the screen before the match; going back asks the player first.
// NAME: CPreLobby::OnPress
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
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_InitSlotCInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
extern "C" void __cdecl Ui_Focus(int h, int n);
void Snd_Click();
struct Base { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void Refresh(); void f4277f0(); int f4285b0(int id, int a, int* h); };
struct CPreLobby : Base { int f4; int f8; int fc; char pad10[0x78 - 0x10]; int f78, f7c, f80, f84; int vf03(int id, int a, int* h); };
// FUNCTION: 00444a20
int CPreLobby::vf03(int id, int a, int* h) {
    if (id == fc) {
        f4277f0();
        Ui_Focus(f4, 6);
        *h = 1;
        return 0;
    }
    if (id == f78) {
        f4277f0();
        Snd_Click();
    } else if (id == f7c) {
        f4277f0();
        Wrap_InitSlotCInvoke(f78, 0);
        Wrap_InitSlotCInvoke(f7c, 0);
        Wrap_InitSlotCInvoke(f80, 0);
        Wrap_InitSlotCInvoke(f84, 0);
        Refresh();
    }
    if (*h) return 0;
    return f4285b0(id, a, h);
}
