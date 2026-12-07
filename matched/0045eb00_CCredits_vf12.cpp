// STATUS: 28.9% register/scheduling detail left (see diff), structure matches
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
static __declspec(noinline) int Query_ReadPairFirstValue(int h, int* out) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d);
    Send(h, &m);
    if (out) *out = d.f4;
    return d.f0;
}
struct Data_1 {
    int f0;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int Wrap_ResetSetValueInvokeB(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, v);
    return Send(h, &m);
}
struct Data_2 {
    int f0;
    int f4;
};
static __declspec(noinline) void Helper_2(TaggedRec* self, Data_2* p, int a0) {
    Rec_Init(self, 0x7dc);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
}
static __declspec(noinline) int Xui_ReadIntOrZeroB(int h) {
    TaggedRec m; Data_2 d;
    Helper_2(&m, &d, 0);
    if (Send(h, &m) < 0 || d.f4 < 0) return 0;
    return d.f4;
}
int __stdcall XuiGetFocus();
int __stdcall XuiSel(int h, int a, int b, int c, int d, int e);
struct Vec { int al; int* first; int* last; int* end; };
struct Entry { int a; int b; Vec v; };
struct Ctx { void Ctx_FlushEntry(Vec* v); };
extern Ctx* g_ctx;
struct CCredits { int f0; int f4; char pad8[0x54 - 8]; int f54; int f58; Entry* f5c; int f60; int f64; int f68; char f6c; void vf12(); };
// FUNCTION: 0045eb00
void CCredits::vf12() {
    if (XuiGetFocus() == f54) {
        int tmp;
        if (Query_ReadPairFirstValue(f54, &tmp) < 0 && Xui_ReadIntOrZeroB(f54) > 0) Wrap_ResetSetValueInvokeB(f54, 0);
    }
    if (f6c) {
        int x = f5c[f68].b;
        XuiSel(f4, x, x, x + 1, 0, 0);
        if (g_ctx) g_ctx->Ctx_FlushEntry(&f5c[f68].v);
        f6c = 0;
    }
}
