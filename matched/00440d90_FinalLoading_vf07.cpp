// STATUS: MATCH
// DOES: [Menus] Shows the texts of the loading screen while it is drawn and changes the hint after a while.
// NAME: FinalLoading::OnRender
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
static __declspec(noinline) int Wrap_StoreParamInvokeC(int h, int v) {
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}
struct Data_1 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
};
static __declspec(noinline) void Helper_1(TaggedRec* self, Data_1* p, int a0, int a1, int a2, int a3) {
    Rec_Init(self, 0x7e0);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = a3;
}
static __declspec(noinline) int Wrap_ResolveAndInvokeVec4(int h, int v) {
    TaggedRec m; Data_1 d;
    Helper_1(&m, &d, 0, 0, 0, v);
    return Send(Resolve(h), &m);
}
struct Snd { bool f488ca0(int k); };
struct Pl { int f0; int f4; Snd* f8; };
extern Pl* g_pl;
extern int g_k414c;
extern const wchar_t* g_n1;
extern const wchar_t* g_n2;
extern unsigned char g_sel;
extern const wchar_t t0[], t1[], t2[], t3[], t4[], t5[], t6[], t7[], t8[], t9[];
struct Timer { double f671f90(); };
extern Timer* g_timer;
extern const double g_wait;
struct Base { int f427b20(const wchar_t* n, int* p); int f428470(int a, int b); };
struct FinalLoading : Base { char pad[0x58]; int f58; int f5c; int f60; int f64; char pad68[4]; int f6c; int f70; char f74; char pad75[3]; int f78; char pad7c[0xb0 - 0x7c]; double fb0;
    void f4408a0(); int vf07(int a, int b); };
// FUNCTION: 00440d90
int FinalLoading::vf07(int a, int b) {
    if (++f78 > 5) {
        if (!f427b20(g_n1, &f6c)) Wrap_StoreParamInvokeC(f6c, 1);
        if (!f427b20(g_n2, &f70)) Wrap_StoreParamInvokeC(f70, 1);
        Wrap_StoreParamInvokeC(f58, 1);
        if (g_pl && g_pl->f8->f488ca0(g_k414c) && !f74) {
            const wchar_t* tips[11];
            tips[0] = t0; tips[1] = t1; tips[10] = t1;
            f74 = 1;
            tips[2] = t2; tips[3] = t3; tips[4] = t4; tips[5] = t5; tips[6] = t6; tips[7] = t7; tips[8] = t8; tips[9] = t9;
            Wrap_ResolveAndInvokeVec4(f58, (int)tips[g_sel]);
        }
        Wrap_StoreParamInvokeC(f60, 1);
        Wrap_StoreParamInvokeC(f64, 1);
    }
    if (g_timer->f671f90() - fb0 > g_wait) f4408a0();
    return f428470(a, b);
}
