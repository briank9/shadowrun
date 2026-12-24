// STATUS: MATCH
// DOES: [Menus] Tells the menu system that a list can take the focus only while it is enabled.
// NAME: CSRBaseList::OnCanTakeFocus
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
int Xui_GetControlInt(int h);
struct List {
    int f0; int h;
    int CSRBaseList_vf02(int* a, int* b);
};
// FUNCTION: 00427d70 ?CSRBaseList_vf02@List@@QAEHPAH0@Z
int List::CSRBaseList_vf02(int* a, int* b) {
    if (Xui_GetControlInt(h)) {
        *a = 1;
        *b = 1;
        return 0;
    }
    *a = 0;
    *b = 1;
    return 0;
}
