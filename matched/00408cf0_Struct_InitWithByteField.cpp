// STATUS: MATCH
// DOES: [Menus] Prepares the menu message that presses a button.
// NAME: XuiMsg_InitPress_00408cf0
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
    int pad0[1];
    char f4;
    char pad1[7];
};
// FUNCTION: 00408cf0
static void Struct_InitWithByteField(TaggedRec* self, Data* p, char a0) {
    Rec_Init(self, 0x7e5);
    SetPtr(self, p, 0xc);
    p->f4 = a0;
}
void Caller(TaggedRec* s, Data* p, char a0) { Struct_InitWithByteField(s, p, a0); }
