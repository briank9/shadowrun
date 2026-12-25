// STATUS: MATCH
// DOES: [Menus] Sends a menu message with a fixed number: prepares the message record on the stack and passes it on.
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
// FUNCTION: 0078aed0
static void Reset_ClearViaMemset_0078aed0(TaggedRec* self, Data* p) {
    Rec_Init(self, 0x11);
    SetPtr(self, p, 0x4);
}
void Caller(TaggedRec* s, Data* p) { Reset_ClearViaMemset_0078aed0(s, p); }
