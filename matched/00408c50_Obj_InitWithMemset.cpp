// STATUS: MATCH
// DOES: [Menus] Prepares the message that tells a menu object to draw itself.
// NAME: XuiMessage_InitRender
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
    int fc;
};
// FUNCTION: 00408c50
static void Obj_InitWithMemset(TaggedRec* self, Data* p, int a0, int a1, int a2) {
    Rec_Init(self, 0x0);
    SetPtr(self, p, 0x10);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = 0;
}
void Caller(TaggedRec* s, Data* p, int a0, int a1, int a2) { Obj_InitWithMemset(s, p, a0, a1, a2); }
