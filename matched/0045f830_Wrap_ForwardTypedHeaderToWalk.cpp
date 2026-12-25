// STATUS: MATCH
// NAME: XuiObject_BroadcastMessage9_0045f830
// DOES: [Menus] Sends the menu message with the number 9 to a menu object and all objects in it.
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

int __stdcall Resource_InvokeChainForHandle(int h, TaggedRec* m);
// FUNCTION: 0045f830
int Wrap_ForwardTypedHeaderToWalk(int h) {
    TaggedRec m;
    Rec_Init(&m, 0x9);
    return Resource_InvokeChainForHandle(h, &m);
}
