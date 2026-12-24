// STATUS: MATCH
// DOES: [Menus] Returns how many entries of a menu list are visible at once.
// NAME: XuiList_GetVisibleCount_0043d590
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
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x7dc);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
// FUNCTION: 0043d590
static __declspec(noinline) int Xui_GetControlClampedIndex2(int h) {
    TaggedRec m; Data d;
    Helper(&m, &d, 1);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
}
int Outer(int h) { return Xui_GetControlClampedIndex2(h); }
