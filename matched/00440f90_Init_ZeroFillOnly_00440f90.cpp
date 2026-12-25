// STATUS: MATCH
// NAME: XuiMsg_InitGetSize_00440f90
// DOES: [Menus] Prepares the menu message that asks for the size of a menu object (number 6).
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
    char pad0[8];
};
// FUNCTION: 00440f90
static void Init_ZeroFillOnly_00440f90(TaggedRec* self, Data* p) {
    Rec_Init(self, 0x6);
    SetPtr(self, p, 0x8);
}
void Caller(TaggedRec* s, Data* p) { Init_ZeroFillOnly_00440f90(s, p); }
