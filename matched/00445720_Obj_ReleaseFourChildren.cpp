// STATUS: MATCH
// DOES: [Menus] Greys out the four buttons of the vote screen.
// NAME: VoteKickScene::DisableVoteButtons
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
    Rec_Init(self, 0x7d3);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int CallV(int h, int v) {
    TaggedRec m; Data1 d;
    Helper1(&m, &d, v);
    return Send(h, &m);
}
struct Screen {
    int pad[21]; int f54; int f58; int pad5c[2]; int f64; int f68;
    void Obj_ReleaseFourChildren();
};
// FUNCTION: 00445720 ?Obj_ReleaseFourChildren@Screen@@QAEXXZ
void Screen::Obj_ReleaseFourChildren() {
    CallV(f54, 0);
    CallV(f58, 0);
    CallV(f64, 0);
    CallV(f68, 0);
}
