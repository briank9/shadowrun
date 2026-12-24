// STATUS: MATCH
// DOES: [Menus] Makes a menu object usable or grey (enabled or not).
// NAME: XuiObject_SetEnabled_0042feb0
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

struct Data {
    int f0;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x7d3);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
// FUNCTION: 0042feb0
static __declspec(noinline) int Wrap_ZeroStoreInvoke_0042feb0(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}
int Outer(int h, int v) { return Wrap_ZeroStoreInvoke_0042feb0(h, v); }
