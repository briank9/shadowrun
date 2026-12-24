// STATUS: MATCH
// DOES: [Menus] Prepares the menu message that sets the number of entries of a list.
// NAME: XuiMsg_InitSetItemCount_00435280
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
// FUNCTION: 00435280
static void Init_ZeroFillStorePair_00435280(TaggedRec* self, Data* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
void Caller(TaggedRec* s, Data* p, int a0, int a1) { Init_ZeroFillStorePair_00435280(s, p, a0, a1); }
