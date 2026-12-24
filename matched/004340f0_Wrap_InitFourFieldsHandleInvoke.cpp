// STATUS: MATCH
// DOES: [Menus] Sets the text of a list entry.
// NAME: XuiList_SetItemText_004340f0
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
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0, int a1, int a2, int a3) {
    Rec_Init(self, 0x7e0);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = a3;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
// FUNCTION: 004340f0
static __declspec(noinline) int Wrap_InitFourFieldsHandleInvoke(int h, int v0, int v1) {
    TaggedRec m; Data d;
    Helper(&m, &d, v0, 0, 1, v1);
    return Send(Resolve(h), &m);
}
int Outer(int h, int a, int b) { return Wrap_InitFourFieldsHandleInvoke(h, a, b); }
