// STATUS: MATCH
// DOES: [HUD] Shows the red arrows of the smartlink display instead of the blue ones.
// NAME: CSRSmartlinkHUD::ShowRedArrows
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
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_SetValueInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct Obj { char pad[0x88]; int f88, f8c, f90, f94, f98, f9c, fa0, fa4; void Obj_ReleaseEightMembers(bool b); };
// FUNCTION: 0044f8b0
void Obj::Obj_ReleaseEightMembers(bool b) {
    Wrap_SetValueInvoke(f88, !b);
    Wrap_SetValueInvoke(f90, !b);
    Wrap_SetValueInvoke(f98, !b);
    Wrap_SetValueInvoke(fa0, !b);
    Wrap_SetValueInvoke(f8c, b);
    Wrap_SetValueInvoke(f94, b);
    Wrap_SetValueInvoke(f9c, b);
    Wrap_SetValueInvoke(fa4, b);
}
