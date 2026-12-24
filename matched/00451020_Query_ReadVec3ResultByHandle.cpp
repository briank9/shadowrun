// STATUS: MATCH
// DOES: [Menus] Returns the text of a list entry.
// NAME: XuiList_GetItemText_00451020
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
    int f8;
    int fc;
    float f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0, int a1, int a2) {
    Rec_Init(self, 0x7df);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->f10 = -1.0f;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
// FUNCTION: 00451020
static __declspec(noinline) int Query_ReadVec3ResultByHandle(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v, 0, 1);
    Send(Resolve(h), &m);
    return d.fc;
}
int Outer(int h, int v) { return Query_ReadVec3ResultByHandle(h, v); }
