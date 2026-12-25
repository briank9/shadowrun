// STATUS: MATCH
// NAME: XuiMsg_InitSetSelection_00451920
// DOES: [Menus] Prepares the menu message that chooses an entry of a list (number 0x7d8) and stores the address of its data.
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
// FUNCTION: 00451920
static void Struct_InitWithDwordFieldC(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
void Caller(TaggedRec* s, Data* p, int a0) { Struct_InitWithDwordFieldC(s, p, a0); }
