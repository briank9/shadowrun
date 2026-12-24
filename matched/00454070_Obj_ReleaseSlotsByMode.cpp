// STATUS: MATCH
// DOES: [Menus] Sets the check marks for all, favorite and recent servers in the server browser.
// NAME: CDedicatedServerBrowser::UpdateModeChecks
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
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0) {
    Rec_Init(self, 0x7d1);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Ctor_PtrFieldCInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct Mode { char pad[0x30]; int f30; };
extern Mode* g_mode;
struct Obj { char pad[0x5c]; int f5c, f60, f64, f68; void Obj_ReleaseSlotsByMode(); };
// FUNCTION: 00454070
void Obj::Obj_ReleaseSlotsByMode() {
    if (g_mode) {
        Ctor_PtrFieldCInvoke(f5c, 0);
        Ctor_PtrFieldCInvoke(f60, 0);
        Ctor_PtrFieldCInvoke(f64, 0);
        Ctor_PtrFieldCInvoke(f68, 0);
        switch (g_mode->f30) {
        case 2: Ctor_PtrFieldCInvoke(f60, 1); break;
        case 1: Ctor_PtrFieldCInvoke(f5c, 1); break;
        case 0: Ctor_PtrFieldCInvoke(f64, 1); break;
        }
    }
}
