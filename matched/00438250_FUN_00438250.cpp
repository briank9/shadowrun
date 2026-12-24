// STATUS: MATCH
// DOES: [Menus] Sets the check mark of a list entry.
// NAME: XuiList_SetItemCheck_00438250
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
    int f4;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0, int a1) {
    Rec_Init(self, 0x7e4);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_ClearSetPairInvoke(int h, int v0, int v1) {
    TaggedRec m; Data d;
    Helper(&m, &d, v0, v1);
    return Send(h, &m);
}
struct Obj { int h; int F(int a1, int a2); };
// FUNCTION: 00438250
int Obj::F(int a1, int a2) { return Wrap_ClearSetPairInvoke(h, a1, a2); }
