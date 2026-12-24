// STATUS: MATCH
// DOES: [Menus] Sends menu message 0x12 with an on or off value to an object of the statistics screen.
// NAME: CStats_SendMessage12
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
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_InitStoreDwordInvoke(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}
// FUNCTION: 0040df00
struct Holder { char pad_0[0x15d0]; int v; void F(unsigned char b); };
void Holder::F(unsigned char b) { Wrap_InitStoreDwordInvoke(v, b); }
