// STATUS: MATCH
// DOES: [Menus] Fills the credits list with the names of one section.
// NAME: CXUICreditsList::ShowSection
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
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0) {
    Rec_Init(self, 0x7dc);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Xui_ReadIntOrZeroB(int h) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, 0);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
}
struct Data_1 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
static __declspec(noinline) int Wrap_NodeInitInvoke(int h, int v0, int v1) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v0, v1);
    return Send(h, &m);
}
struct Data_2 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0, int a1) {
    Rec_Init(self, 0x7de);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
static __declspec(noinline) int Wrap_InitPairZeroedInvoke(int h, int v0, int v1) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, v0, v1);
    return Send(h, &m);
}
struct Node { int a; int b; };
struct Vec { int al; Node* first; Node* last; Node* end; int size() const { return first == 0 ? 0 : last - first; } };
struct Sub { void f45e440(Vec* v); };
struct Ctx { int f0; int f4; Sub s; void Ctx_FlushEntry(Vec* v); };
// FUNCTION: 0045e880
void Ctx::Ctx_FlushEntry(Vec* v) {
    s.f45e440(v);
    Wrap_InitPairZeroedInvoke(f4, 0, Xui_ReadIntOrZeroB(f4));
    Wrap_NodeInitInvoke(f4, 0, v->size());
}
