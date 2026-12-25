// STATUS: MATCH
// NAME: XuiMsg_InitSetTopItem_00441160
// DOES: [Menus] Prepares the menu message that scrolls a list to a given first entry (number 0x7db) and stores the address of its data.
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
// FUNCTION: 00441160
static void Struct_InitWithDwordFieldB(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x7db);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
void Caller(TaggedRec* s, Data* p, int a0) { Struct_InitWithDwordFieldB(s, p, a0); }
