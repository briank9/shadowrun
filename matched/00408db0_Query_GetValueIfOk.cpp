// STATUS: MATCH
// DOES: [Menus] Sends menu message 0x7E5 to a menu object and returns its answer, or 0 on an error.
// NAME: Xui_SendMessage7E5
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
    char f4;
    char pad0;
    char pad1;
    char pad2;
    int f8;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, char a0) {
    Rec_Init(self, 0x7e5);
    SetPtr(self, p, 0xc);
    p->f4 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
// FUNCTION: 00408db0
static __declspec(noinline) int Query_GetValueIfOk(int h, char v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m) < 0 ? 0 : d.f0;
}
int Outer(int h, char v) { return Query_GetValueIfOk(h, v); }
