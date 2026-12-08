// STATUS: 27.3% xor eax,eax; cmp [g],al; sete al prologue and f4 reg (eax vs ecx) differ; rest matches (1-byte shift). Tried bool/int/char/bitfield/ternary/if forms, member getter, LTCG, flags - no change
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
extern char g_live;
inline int Offline() { return g_live == 0; }
extern char g_flag6404;
extern "C" char __cdecl State_TransitionCheck(unsigned char s);
int __stdcall XuiA(int v);
int __stdcall XuiSel(int h, int a, int b, int c, int d, int e);
struct CPrivateMatchXboxLive { int f0; int f4; char pad8[0x26 - 8]; char f26; char pad27[0x54 - 0x27]; int f54; char pad58[0x78 - 0x58]; int f78; int f7c; char pad80[5]; unsigned char f85; char pad86[0x90 - 0x86]; int f90; int f94; int f98; bool f9c; void vf12(); };
// FUNCTION: 0042eaf0
void CPrivateMatchXboxLive::vf12() {
    f9c = Offline();
    bool sel = XuiA(0xff) == f54;
    int x = f90, y = f94;
    if (sel) { x = f98; y = x; }
    XuiSel(f4, x, x, y, 0, 1);
    Wrap_ClearSetValueInvoke(f78, (!g_flag6404 && sel) ? 1 : 0);
    if (State_TransitionCheck(f85)) f26 = 1;
    Wrap_ClearSetValueInvoke(f7c, f9c);
    f85 = 0;
}
