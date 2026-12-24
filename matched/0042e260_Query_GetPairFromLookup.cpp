// STATUS: MATCH
// DOES: [Menus] Returns width and height of a menu object.
// NAME: XuiObject_GetSize_0042e260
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
    Rec_Init(self, 0x6);
    SetPtr(self, p, 0x8);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
// FUNCTION: 0042e260
static __declspec(noinline) int Query_GetPairFromLookup(int h, float* a, float* b) {
    TaggedRec m; Data d;
    Helper(&m, &d);
    int r = Send(h, &m);
    if (r < 0) return r;
    if (m.z8 == 0) return 0x80300011;
    *a = *(float*)&d.f0;
    *b = *(float*)&d.f4;
    return 0;
}
int Outer(int h, float* a, float* b) { return Query_GetPairFromLookup(h, a, b); }
