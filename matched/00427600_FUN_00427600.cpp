// STATUS: MATCH
// DOES: [Menus] Returns which entry of a menu list is chosen.
// NAME: XuiList_GetSelection_00427600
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
static __declspec(noinline) void Helper(TaggedRec* self, Data* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_ReadPairOutViaHandle(int h, int* out) {
    TaggedRec m; Data d;
    Helper(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
int Outer(int h, int* o) { return Wrap_ReadPairOutViaHandle(h, o); }
struct Holder427 {
    int h;
    int __thiscall F();
};

// FUNCTION: 00427600
int Holder427::F() { return Wrap_ReadPairOutViaHandle(h, 0); }
