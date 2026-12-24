// STATUS: MATCH
// DOES: [Menus] Sets the number of entries of a menu list.
// NAME: XuiList_SetItemCount_0043d720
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
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
// FUNCTION: 0043d720
static __declspec(noinline) int Wrap_InitZeroedPairInvoke(int h, int v0, int v1) {
    TaggedRec m; Data d;
    Helper(&m, &d, v0, v1);
    return Send(h, &m);
}
int Outer(int h, int a, int b) { return Wrap_InitZeroedPairInvoke(h, a, b); }
