// STATUS: 30.3% original keeps 0 in ebx (xor ebx,ebx in prologue) for the return/compare; ours folds the constant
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
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p) {
    Rec_Init(self, 0x7d7);
    SetPtr(self, p, 0x8);
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
static __declspec(noinline) int Wrap_ReadOutViaHandle_00432210(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
extern "C" void __cdecl Opt_SetA(int i, int v);
extern "C" void __cdecl Opt_SetB(int i, int v);
extern "C" void __cdecl Opt_SetC(int i, int v);
inline int Or7(int h) { return Wrap_ReadOutViaHandle_00432210(h, 0) == 0 ? 7 : Wrap_ReadOutViaHandle_00432210(h, 0); }
struct Base { void f4277f0(); void f427780(int v); int f4285b0(int id, int a, int* h); };
struct CBots : Base { char pad[0xc]; int fc; char pad10[0x54 - 0x10]; int f54, f58, f5c, f60, f64, f68; int vf03(int id, int a, int* h); };
// FUNCTION: 004323b0
int CBots::vf03(int id, int a, int* h) {
    if (id == fc) {
        Opt_SetA(1, Wrap_ReadOutViaHandle_00432210(f54, 0));
        Opt_SetA(0, Wrap_ReadOutViaHandle_00432210(f58, 0));
        Opt_SetB(1, Wrap_ReadOutViaHandle_00432210(f5c, 0));
        Opt_SetB(0, Wrap_ReadOutViaHandle_00432210(f60, 0));
        Opt_SetC(1, Or7(f64));
        Opt_SetC(0, Or7(f68));
        f4277f0();
        f427780(0xff);
        *h = 1;
    } else if (*h == 0) return f4285b0(id, a, h);
    return 0;
}
