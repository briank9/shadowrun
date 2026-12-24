// STATUS: MATCH
// DOES: [Menus] Prepares the menu message that asks for the text of a list entry.
// NAME: XuiMsg_InitGetItemText_00441190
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
    int f8;
    int pad0[1];
    float f10;
    char pad1[20];
};
// FUNCTION: 00441190
static void Vec3_InitDefaultsNegOne(TaggedRec* self, Data* p, int a0, int a1, int a2) {
    Rec_Init(self, 0x7df);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->f10 = -1.0f;
}
void Caller(TaggedRec* s, Data* p, int a0, int a1, int a2) { Vec3_InitDefaultsNegOne(s, p, a0, a1, a2); }
