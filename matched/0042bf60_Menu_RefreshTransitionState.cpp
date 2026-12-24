// STATUS: MATCH
// DOES: [Menus] Refreshes the texts and team lists of the lobby.
// NAME: CSRBaseLobby::Refresh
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
static __declspec(noinline) int Wrap_StoreFirstInvoke_00429c60(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct Data_1 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
static __declspec(noinline) int Lookup_ReadOutByHandle_00429cb0(int h, int* out) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
struct Data_2 {
    int f0;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ObjResetInvoke_00429cf0(int h, int v) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, v);
    return Send(h, &m);
}
int __stdcall XuiSetData(int h, void* p);
extern char g_d1[], g_d2[], g_d3[];
inline int Read2(int h) { int tmp; return Lookup_ReadOutByHandle_00429cb0(h, &tmp); }
inline int Rd(int h, int* t) { return Lookup_ReadOutByHandle_00429cb0(h, t); }
struct Info { void f42bbd0(bool b); };
struct Menu { char pad[0x3512c]; int f3512c; int f35130; int f35134; int f35138; char pad3513c[0x35148 - 0x3513c]; int f35148; int f3514c; Info* f35150; Info* f35154;
    int Menu_RefreshTransitionState(bool b); };
// FUNCTION: 0042bf60
int Menu::Menu_RefreshTransitionState(bool b) {
    if (!b) {
        Wrap_StoreFirstInvoke_00429c60(f35148, 1);
        Wrap_StoreFirstInvoke_00429c60(f3514c, 1);
    }
    XuiSetData(f3512c, g_d1);
    XuiSetData(f35134, g_d2);
    XuiSetData(f35138, g_d3);
    int tmp;
    int x = Rd(f35148, &tmp);
    int y = Rd(f3514c, &tmp);
    if (f35150) f35150->f42bbd0(b);
    if (f35154) f35154->f42bbd0(b);
    Wrap_ObjResetInvoke_00429cf0(f35148, x);
    Wrap_ObjResetInvoke_00429cf0(f3514c, y);
    return 0;
}
