// STATUS: MATCH
// DOES: [Menus] Updates the number of entries of a list with several columns when it is drawn.
// NAME: CXUIMultiColDisplayList::OnRender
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
struct Data1 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper1(TaggedRec* self, Data1* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_ObjHeaderInvoke(int h, int v0, int v1) {
    TaggedRec m; Data1 d;
    Helper1(&m, &d, v0, v1);
    return Send(h, &m);
}
struct List {
    int f0; int h; int f8;
    int CXUIMultiColDisplayList_vf07();
};
// FUNCTION: 00427a10 ?CXUIMultiColDisplayList_vf07@List@@QAEHXZ
int List::CXUIMultiColDisplayList_vf07() {
    Wrap_ObjHeaderInvoke(h, 0, f8);
    return 0;
}
