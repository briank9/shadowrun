// STATUS: MATCH
// DOES: [Menus] Finds the party member that was clicked and carries out the chosen action for that player.
// NAME: CXUIPartyList::OnItemClicked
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
struct Data_0 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0) {
    Rec_Init(self, 0x7d9);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_InitAndReadValue(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    Send(h, &m);
    return d.f4;
}
struct Data_1 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0) {
    Rec_Init(self, 0x7dc);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Xui_ReadIntClamped(int h) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, 0);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
}
struct List { void f43e1d0(int v); };
extern List* g_list;
struct Container { int f0; int f4; int Container_FindAndFlag(int v, int a, int* out); };
// FUNCTION: 0043e370
int Container::Container_FindAndFlag(int v, int a, int* out) {
    for (int i = 0; i < Xui_ReadIntClamped(f4); i++) {
        if (v == Wrap_InitAndReadValue(f4, i)) {
            if (i >= 0) {
                g_list->f43e1d0(1);
                *out = 1;
            }
            return 0;
        }
    }
    return 0;
}
