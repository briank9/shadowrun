// STATUS: MATCH
// DOES: [Menus] Sends the player's answer to the screen that asked for the alert.
// NAME: CAsserts::SendAnswer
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
    int f0;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x7ec);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
struct Cls { int w[64]; void Owner_FlushPendingNotify(); };
// FUNCTION: 0043f170 ?Owner_FlushPendingNotify@Cls@@QAEXXZ
void Cls::Owner_FlushPendingNotify() {
    int h = w[0x58/4];
    if (h) {
        TaggedRec m; Data d;
        Helper(&m, &d, w[0x84/4]);
        Send(h, &m);
    }
}
