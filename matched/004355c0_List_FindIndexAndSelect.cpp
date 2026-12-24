// STATUS: MATCH
// DOES: [Menus] Finds the chapter that the player clicked and shows its match types.
// NAME: CTrainingMapList::OnItemClicked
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
static __declspec(noinline) int Wrap_InitSlotInvoke(int h, int v) {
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
static __declspec(noinline) int Wrap_ReadAssignedValue(int h, int v) {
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
static __declspec(noinline) int Query_GetIntOrZeroB(int h) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, 0);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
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
static __declspec(noinline) int Wrap_PairStoreInvoke(int h, int v0, int v1) {
    TaggedRec m; Data_3 d;
    Helper_3(&m, &d, v0, v1);
    return Send(h, &m);
}
struct Ctl { int f0; int f4; };
extern Ctl* g_list;
extern Ctl* g_other;
struct Sc { int f0; int f4; char pad8[0x6c - 8]; int f6c; int f70; void f427ca0(int h); };
extern Sc* g_sc;
int __stdcall XuiSel(int h, int a, int b, int c, int d, int e);
template<class T> inline T Tn(T x){ return x ? x : x; }
struct List { int f0; int f4; int F4(){return f4;} int List_FindIndexAndSelect(int v, int a, int* out); };
// FUNCTION: 004355c0
int List::List_FindIndexAndSelect(int v, int a, int* out) {
    for (int i = 0; i < Query_GetIntOrZeroB(g_list->f4); i++) {
        if (v == Tn(Wrap_ReadAssignedValue(g_list->f4, i))) {
            if (i >= 0) {
                Wrap_InitSlotInvoke(f4, i);
                XuiSel(g_sc->f4, g_sc->f6c, g_sc->f6c, g_sc->f70, 0, 0);
                g_sc->f427ca0(g_other->f4);
                *out = 1;
            }
            return 0;
        }
    }
    return 0;
}
