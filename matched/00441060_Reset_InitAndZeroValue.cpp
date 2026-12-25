// STATUS: MATCH
// NAME: XuiMsg_InitSetVisual_00441060
// DOES: [Menus] Prepares the menu message that sets the look (visual) of a menu object (number 0x23).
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
// FUNCTION: 00441060
static void Reset_InitAndZeroValue(TaggedRec* self, Data* p) {
    Rec_Init(self, 0x23);
    SetPtr(self, p, 0x4);
    p->f0 = 0;
}
void Caller(TaggedRec* s, Data* p) { Reset_InitAndZeroValue(s, p); }
