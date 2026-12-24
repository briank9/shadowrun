// STATUS: MATCH
// DOES: [Menus] Probably: Shows the chosen training chapter when the training menu has come into view.
// NAME: CStartHere::ShowChosenChapter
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
static __declspec(noinline) int Lookup_ReadOutViaHandle_004352e0(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
struct Pair { int a; int b; };
struct Sel { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Set(int h, Pair* p, int b); int h; };
extern Sel* g_sel;
struct Base { void f4279c0(int a, int b); };
struct CStartHere : Base { void vf0D(int a, int b); };
// FUNCTION: 00435540
void CStartHere::vf0D(int a, int b) {
    Pair p;
    p.a = Lookup_ReadOutViaHandle_004352e0(g_sel->h, 0);
    p.b = -1;
    g_sel->Set(g_sel->h, &p, b);
    f4279c0(a, b);
}
