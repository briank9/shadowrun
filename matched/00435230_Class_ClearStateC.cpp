// STATUS: MATCH
// NAME: XuiMsg_InitGetTopItem_00435230
// DOES: [Menus] Prepares the menu message that asks for the first visible entry of a list (number 0x7da).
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
// FUNCTION: 00435230
static void Class_ClearStateC(TaggedRec* self, Data* p) {
    Rec_Init(self, 0x7da);
    SetPtr(self, p, 0x4);
}
void Caller(TaggedRec* s, Data* p) { Class_ClearStateC(s, p); }
