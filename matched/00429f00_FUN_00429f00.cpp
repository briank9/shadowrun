// STATUS: MATCH
// DOES: [Menus] Returns the menu object of a list entry.
// NAME: XuiList_GetItemObject_00429f00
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
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_ReadHandleValue_00429d20(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    Send(h, &m);
    return d.f4;
}
struct Unl4744Obj { int m0; void Go(int a1, int* out); };

// FUNCTION: 00429f00
void Unl4744Obj::Go(int a1, int* out) { *out = Wrap_ReadHandleValue_00429d20(m0, a1); }
