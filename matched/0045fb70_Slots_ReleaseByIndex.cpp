// STATUS: MATCH
// DOES: [Menus] Marks the tab of the PC controls screen that is open: movement, camera, actions or HUD.
// NAME: CSettings_Control_PC::UpdateTabMarks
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
    Rec_Init(self, 0x7d1);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_StoreTypedInvoke(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}

struct Slots {
    char pad[0x168];
    int slot[4];
    char pad178[0x1bc - 0x178];
    unsigned index;
    void ReleaseByIndex();
};

// FUNCTION: 0045fb70
void Slots::ReleaseByIndex() {
    Wrap_StoreTypedInvoke(slot[0], 0);
    Wrap_StoreTypedInvoke(slot[1], 0);
    Wrap_StoreTypedInvoke(slot[2], 0);
    Wrap_StoreTypedInvoke(slot[3], 0);
    switch (index) {
    case 0: Wrap_StoreTypedInvoke(slot[0], 1); break;
    case 1: Wrap_StoreTypedInvoke(slot[1], 1); break;
    case 2: Wrap_StoreTypedInvoke(slot[2], 1); break;
    case 3: Wrap_StoreTypedInvoke(slot[3], 1); break;
    }
}
