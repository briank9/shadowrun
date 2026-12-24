// STATUS: MATCH
// DOES: [Menus] Updates the list of private matches in the local network each frame.
// NAME: CPrivateMatchSysLink::Update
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
static __declspec(noinline) int Wrap_ClearSetValueInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct Sys { char Get(); };
extern Sys* g_sys;
extern "C" char __cdecl State_TransitionCheck(unsigned char s);
struct Base { char pad[0x26]; char f26; };
struct CPrivateMatchSysLink { Base base; char pad27[0x7c - 0x27]; int f7c; char pad80[5]; unsigned char f85; char pad86[0x9c - 0x86]; unsigned char f9c; void vf12(); };
// FUNCTION: 0042eec0
void CPrivateMatchSysLink::vf12() {
    f9c = g_sys->Get();
    if (State_TransitionCheck(f85)) base.f26 = 1;
    Wrap_ClearSetValueInvoke(f7c, f9c);
    f85 = 0;
}
