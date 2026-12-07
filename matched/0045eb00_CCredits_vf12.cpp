// STATUS: 80.3% code/structure identical; only register choice differs (original reloads h into eax each time, ours rotates ecx/edx; f6c block edx/ecx swapped). Tried: param rotation, inline wrappers, volatile, HXUIOBJ ptr, LTCG, flags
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
static __declspec(noinline) int Wrap_ResetSetValueInvokeB(int v, int h) {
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
inline void SetSel(int h, int x) { XuiSel(h, x, x, x + 1, 0, 0); }
inline bool HasFocus(int h) { return XuiGetFocus() == h; }
struct Vec { int al; int* first; int* last; int* end; };
struct Entry { int a; int b; Vec v; };
struct Ctx { void Ctx_FlushEntry(Vec* v); };
extern Ctx* g_ctx;
struct EVec { int al; Entry* first; Entry* last; Entry* end; Entry& operator[](unsigned int i) { return first[i]; } };
struct XElem { int h;
  bool HasFocus() { return XuiGetFocus() == h; }
  int GetA(int* o) { return Query_ReadPairFirstValue(h, o); }
  int GetB() { return Xui_ReadIntOrZeroB(h); }
  int SetB(int v) { return Wrap_ResetSetValueInvokeB(v, h); }
};
struct CCredits { int f0; int f4; char pad8[0x54 - 8]; XElem f54; EVec f58; unsigned int f68; char f6c; void vf12(); };
// FUNCTION: 0045eb00
void CCredits::vf12() {
    if (HasFocus(f54.h)) {
        int tmp;
        if (f54.GetA(&tmp) < 0 && f54.GetB() > 0) f54.SetB(0);
    }
    if (f6c) {
        SetSel(f4, f58[f68].b);
        if (g_ctx) g_ctx->Ctx_FlushEntry(&f58[f68].v);
        f6c = 0;
    }
}
