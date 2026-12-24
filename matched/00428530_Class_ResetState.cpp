// STATUS: MATCH
// DOES: [Menus] Tells the list when the mouse moves over one of its entries.
// NAME: CSRListItem::OnMouseOver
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
struct Data { int f0; char f4; };
int __stdcall Send(int h, TaggedRec* m);
struct Arg { int pad[4]; int* p10; };
struct Cls {
    int f0; int f4;
    int ResetState(Arg* a);
};
// FUNCTION: 00428530 ?ResetState@Cls@@QAEHPAUArg@@@Z
int Cls::ResetState(Arg* a) {
    bool b = *a->p10 != 0;
    TaggedRec m; Data d;
    Rec_Init(&m, 0x8000000);
    SetPtr(&m, &d, 8);
    int h = f4;
    d.f0 = h;
    d.f4 = b;
    Send(h, &m);
    return 0;
}
