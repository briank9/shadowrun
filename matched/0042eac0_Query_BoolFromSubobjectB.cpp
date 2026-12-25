// STATUS: MATCH
// DOES: [Menus] Answers whether a menu list has entries and marks the message as handled.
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
int Query_Get(int h);
struct List {
    int f0; int h;
    int Query_BoolFromSubobjectB(int* a, int* b);
};
// FUNCTION: 0042eac0 ?Query_BoolFromSubobjectB@List@@QAEHPAH0@Z
int List::Query_BoolFromSubobjectB(int* a, int* b) {
    *a = Query_Get(h) != 0;
    *b = 1;
    return 0;
}
