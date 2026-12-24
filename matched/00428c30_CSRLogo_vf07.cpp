// STATUS: MATCH
// DOES: [Menus] Shows the "press start" text that fits controller or keyboard while the logo screen is drawn.
// NAME: CSRLogo::OnRender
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
static __declspec(noinline) int Wrap_ObjZeroSetInvoke(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct Gm { char pad[0xc]; int fc; char pad10[0x10]; unsigned f20; };
extern Gm* g_gm;
inline bool SignedIn() { return g_gm->f20 >= 4 && g_gm->fc <= 0; }
void Lock_Enter();
void Lock_Leave();
struct Base { void f428470(int a, int b); };
struct CSRLogo : Base { char pad[0x58]; int f58; int f5c; void f428bd0(); void vf07(int a, int b); };
// FUNCTION: 00428c30
void CSRLogo::vf07(int a, int b) {
    f428bd0();
    Lock_Enter();
    if (!SignedIn()) {
        Wrap_ObjZeroSetInvoke(f58, 1);
        Wrap_ObjZeroSetInvoke(f5c, 0);
    } else {
        Wrap_ObjZeroSetInvoke(f58, 0);
        Wrap_ObjZeroSetInvoke(f5c, 1);
    }
    Lock_Leave();
    f428470(a, b);
}
