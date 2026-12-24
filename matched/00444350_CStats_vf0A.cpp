// STATUS: MATCH
// DOES: [Menus] Shows another statistic when the player changes the column choice.
// NAME: CStats::OnSelectionChanged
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
static __declspec(noinline) int Query_GetValueWithOutParam(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
extern int g_tbl[];
int __stdcall XuiSetText(int h, int a, int b, int c);
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); };
extern Obj* g_obj;
struct Base { int f427990(int id, int a, int b); };
struct CStats : Base { char pad[0x15a8]; int f15a8; int f15ac; int f15b0; void f443b20(); int vf0A(int id, int a, int b); };
// FUNCTION: 00444350
int CStats::vf0A(int id, int a, int b) {
    if (id == f15a8) {
        int s = g_tbl[Query_GetValueWithOutParam(f15a8, 0)];
        XuiSetText(f15ac, s, s, s);
        XuiSetText(f15b0, s, s, s);
    }
    f443b20();
    if (g_obj) g_obj->v7();
    return f427990(id, a, b);
}
