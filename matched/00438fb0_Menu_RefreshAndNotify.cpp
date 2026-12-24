// STATUS: MATCH
// DOES: [Menus] Fills the list of preferred match types again.
// NAME: CGameTypeListPref::Refill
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
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_StoreDwordInvokeD(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct Data_1 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0) {
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ReadStoredValueViaHandleC(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v);
    Send(h, &m);
    return d.f4;
}
struct Data_2 {
    int f0;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_StoreDwordInvokeE(int h, int v) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, v);
    return Send(h, &m);
}
struct Data_3 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_3(TaggedRec* self, Data_3* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
static __declspec(noinline) int Wrap_InitPairInvoke(int h, int v0, int v1) {
    TaggedRec m; Data_3 d;
    Helper_3(&m, &d, v0, v1);
    return Send(h, &m);
}
struct Opt { char pad[0x214]; int f214; char pad218[0x280 - 0x218]; char f280; };
extern Opt* g_opt;
struct Ctl { int f0; int f4; };
extern Ctl* g_ctl;
int __stdcall XuiSet(int v);
struct Menu { int f0; int f4; int Menu_RefreshAndNotify(); };
// FUNCTION: 00438fb0
int Menu::Menu_RefreshAndNotify() {
    Wrap_InitPairInvoke(f4, 0, !g_opt->f280 ? 0 : g_opt->f214);
    Wrap_StoreDwordInvokeD(f4, 0);
    Wrap_StoreDwordInvokeE(f4, 0);
    XuiSet(Wrap_ReadStoredValueViaHandleC(g_ctl->f4, 0));
    return 0;
}
