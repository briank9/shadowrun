// STATUS: MATCH
// NAME: XuiMsg_InitIsVisible_0042fb80
// DOES: [Menus] Prepares the menu message that asks whether a menu object is visible (number 0x11).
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
    char pad0[4];
};
// FUNCTION: 0042fb80
static void Reset_ClearAfterCleanup(TaggedRec* self, Data* p) {
    Rec_Init(self, 0x11);
    SetPtr(self, p, 0x4);
}
void Caller(TaggedRec* s, Data* p) { Reset_ClearAfterCleanup(s, p); }
