// STATUS: MATCH
// DOES: [Menus] Prepares the menu message that asks for the object of a list entry.
// NAME: XuiMsg_InitGetItemObject_004534b0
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
    char pad0[4];
};
// FUNCTION: 004534b0
static void Init_Tag14HeaderStoreValue(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
void Caller(TaggedRec* s, Data* p, int a0) { Init_Tag14HeaderStoreValue(s, p, a0); }
