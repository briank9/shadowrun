// STATUS: MATCH (automatch: twin of 00408c10)
// DOES: [Core] Compiler helper of a memset call: clears a record and sets its size and number; it works on registers of the calling function.
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern void __cdecl Rec_Fill(void* p, int zero, int n);
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
// FUNCTION: 00711b20
static __declspec(noinline) void FUN_00711b20(TaggedRec* r, void* p, int n) {
    r->ptr = p;
    Rec_Fill(p, 0, n);
    r->count = n;
}

struct Data {
    int f0;
};
static void Helper(TaggedRec* self, Data* p) {
    Rec_Init(self, 0x22);
    FUN_00711b20(self, p, 0x4);
    p->f0 = 0;
}
void Caller(TaggedRec* s, Data* p) { Helper(s, p); }
