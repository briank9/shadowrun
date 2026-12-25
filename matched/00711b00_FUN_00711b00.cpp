// STATUS: MATCH (automatch: twin of 0043ee30)
// DOES: [Menus] Clears a message record of 20 bytes and stores its size (0x14) and the message number.
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern void __cdecl Rec_Fill(void* p, int zero, int n);
// FUNCTION: 00711b00
static __declspec(noinline) void FUN_00711b00(TaggedRec* r, int t) { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) {
    r->ptr = p;
    Rec_Fill(p, 0, n);
    r->count = n;
}

struct Data {
    int f0;
};
static void Helper(TaggedRec* self, Data* p) {
    FUN_00711b00(self, 0x22);
    SetPtr(self, p, 0x4);
    p->f0 = 0;
}
void Caller(TaggedRec* s, Data* p) { Helper(s, p); }
