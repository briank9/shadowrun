// STATUS: MATCH
// DOES: [Menus] Finds the map that the player clicked in the preferences and shows its match types.
// NAME: CMapListPref::OnItemClicked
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
    int f4;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0) {
    Rec_Init(self, 0x7dc);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Unk_GetClampedValue_004380F0(int h) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, 0);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
}
struct Data_3 {
    int f0;
};
static __declspec(noinline) void Helper_3(TaggedRec* self, Data_3* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_StoreDwordInvokeE(int h, int v) {
    TaggedRec m; Data_3 d;
    Helper_3(&m, &d, v);
    return Send(h, &m);
}
struct Data_4 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_4(TaggedRec* self, Data_4* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
static __declspec(noinline) int Wrap_InitPairInvoke(int h, int v0, int v1) {
    TaggedRec m; Data_4 d;
    Helper_4(&m, &d, v0, v1);
    return Send(h, &m);
}
struct Vec { int al; int* first; int* last; int* end; };
struct Sub { Vec* f43c0f0(int* p); };
struct Opt { int f0; int f4; char pad8[0x20c - 8]; Sub s20c; char pad210[0x21c - 0x210]; int* f21c; char pad220[0x274 - 0x220]; int f274; int f278; char pad27c[4]; char f280; void f427ca0(int h); };
extern Opt* g_opt;
struct Lst { int f0; int f4; int f8; };
extern Lst* g_lst;
void __stdcall XuiB(int v);
int __stdcall XuiSel(int h, int a, int b, int c, int d, int e);
inline int Count(Opt* o, int k) { if (!o->f280) return 0; int* q = o->f21c + k; Vec* v = o->s20c.f43c0f0(q); return v->first == 0 ? 0 : v->last - v->first; }
struct Scene { int f0; int f4; int Xui_FindAndActivateItem(int v, int a, int* out); };
// FUNCTION: 0043cb70
int Scene::Xui_FindAndActivateItem(int v, int a, int* out) {
    for (int i = 0; i < Unk_GetClampedValue_004380F0(f4); i++) {
        if (v == Wrap_ReadStoredValueViaHandleC(f4, i)) {
            if (i >= 0) {
                Wrap_StoreDwordInvokeD(f4, i);
                Lst* m = g_lst;
                m->f8 = i;
                Wrap_InitPairInvoke(m->f4, 0, Count(g_opt, i));
                Wrap_StoreDwordInvokeD(m->f4, 0);
                Wrap_StoreDwordInvokeE(m->f4, 0);
                XuiB(Wrap_ReadStoredValueViaHandleC(m->f4, 0));
                Opt* o = g_opt;
                XuiSel(o->f4, o->f274, o->f274, o->f278, 0, 0);
                g_opt->f427ca0(g_lst->f4);
                *out = 1;
            }
            return 0;
        }
    }
    return 0;
}
