// STATUS: MATCH
// DOES: [Menus] Returns the first visible entry of a menu list.
// NAME: XuiList_GetTopItem_00451a80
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
static __declspec(noinline) void Helper(TaggedRec* self, Data* p) {
    Rec_Init(self, 0x7da);
    SetPtr(self, p, 0x4);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
// FUNCTION: 00451a80
static __declspec(noinline) int Query_ReadValueOrMinusOneC(int h) {
    TaggedRec m; Data d;
    Helper(&m, &d);
    if (Send(h, &m) < 0) return -1;
    return d.f0;
}
int Outer(int h) { return Query_ReadValueOrMinusOneC(h); }
