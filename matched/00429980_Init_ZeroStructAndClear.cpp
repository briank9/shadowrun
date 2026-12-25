// STATUS: MATCH
// NAME: XuiMsg_InitSetVisual_00429980
// DOES: [Menus] Prepares the menu message that sets the look (visual) of a menu object (number 0x23).
// Static function with a caller in the same file: the first arg comes in eax (register convention).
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
// FUNCTION: 00429980
static void Init_ZeroStructAndClear(TaggedRec* self, int* param) {
    Rec_Init(self, 0x23);
    SetPtr(self, param, 4);
    *param = 0;
}
void Caller(TaggedRec* s, int* p) { Init_ZeroStructAndClear(s, p); }
