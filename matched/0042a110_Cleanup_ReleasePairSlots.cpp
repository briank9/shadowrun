// STATUS: MATCH
// DOES: [Menus] Clears the selection in both team lists of the lobby.
// NAME: CSRBaseLobby::ClearTeamSelection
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
};
static __declspec(noinline) void Helper1(TaggedRec* self, Data1* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_ObjResetInvoke(int h, int v) {
    TaggedRec m; Data1 d;
    Helper1(&m, &d, v);
    return Send(h, &m);
}
struct Cleanup {
    char pad[0x35148]; int a; int b;
    void Cleanup_ReleasePairSlots();
};
// FUNCTION: 0042a110 ?Cleanup_ReleasePairSlots@Cleanup@@QAEXXZ
void Cleanup::Cleanup_ReleasePairSlots() {
    Wrap_ObjResetInvoke(b, -1);
    Wrap_ObjResetInvoke(a, -1);
}
